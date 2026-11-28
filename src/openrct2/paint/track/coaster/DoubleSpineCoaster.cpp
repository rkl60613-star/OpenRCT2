/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

// Intamin double spine track: two stacked spine tubes joined by rungs, with Y ties up to the rails.
// Every piece is drawn from one data table generated from the game's own vehicle paths
// (see DoubleSpineCoasterData.h), so this file only has to place sprites, supports, tunnels and segments.

#include "../../../SpriteIds.h"
#include "../../../interface/Viewport.h"
#include "../../../interface/ViewportFlags.h"
#include "../../../ride/Ride.h"
#include "../../../ride/TrackData.h"
#include "../../../ride/TrackPaint.h"
#include "../../../ride/ted/TrackElementDescriptor.h"
#include "../../../world/Map.h"
#include "../../../world/tile_element/Slope.h"
#include "../../../world/tile_element/SurfaceElement.h"
#include "../../../world/tile_element/TrackElement.h"
#include "../../Paint.SessionFlags.h"
#include "../../Paint.h"
#include "../../support/MetalSupports.h"
#include "../../tile_element/Paint.TileElement.h"
#include "../../tile_element/Segment.h"
#include "../../track/Segment.h"
#include "../../track/Support.h"
#include "../TrackPaintGeneric.h"
#include "DoubleSpineCoasterData.h"

using namespace OpenRCT2;
using namespace OpenRCT2::TrackMetadata;
using namespace OpenRCT2::Drawing;

namespace OpenRCT2::DoubleSpineRC
{
    static constexpr TunnelGroup kTunnelGroup = TunnelGroup::square;

    enum : uint8_t
    {
        kVariantPlain = 0,
        kVariantChain = 1,
        kVariantCable = 2,
    };

    static const DSEntry* FindEntry(TrackElemType type, uint8_t variant, uint8_t direction, uint8_t trackSequence)
    {
        const auto typeIndex = EnumValue(type);
        if (typeIndex >= std::size(kDSIndex))
            return nullptr;
        int32_t start = kDSIndex[typeIndex][variant];
        if (start < 0)
            start = kDSIndex[typeIndex][kVariantPlain];
        if (start < 0)
            return nullptr;
        const auto& ted = GetTrackElementDescriptor(type);
        const auto numSequences = ted.sequenceData.numSequences;
        if (trackSequence >= numSequences)
            return nullptr;
        return &kDSEntries[start + (direction & 3) * numSequences + trackSequence];
    }

    // Custom supports: a round column on a concrete footer under the track, turning into a light A-frame
    // on tall sections, topped by a Y-fork head that follows the track's bank. Upside-down track gets a
    // C-shaped arm on a post beside it instead. The head and arm sprites come per piece from the data table;
    // the columns, footers and A-frames are a shared kit stacked to whatever height is needed.
    static int32_t ColumnClass(int32_t span)
    {
        int32_t columnClass = 0;
        while (columnClass < kDSColumnClassCount - 1 && span >= kDSColumnClassMax[columnClass])
            columnClass++;
        return columnClass;
    }

    // Where a support on this tile stands: the ground, or nothing (-1) when something else on the tile is in the
    // way under the track (another piece of track, usually), so it would have to stand on top of that instead.
    static int32_t SupportGround(const CoordsXY& mapPos, const TileElement* self, int32_t top)
    {
        const TileElement* element = MapGetFirstElementAt(mapPos);
        if (element == nullptr)
            return -1;
        int32_t ground = -1;
        int32_t blockedAbove = -1;
        do
        {
            if (element->getType() == TileElementType::surface)
            {
                ground = element->getBaseZ();
                if (element->asSurface()->getSlope() != kTileSlopeFlat)
                    ground += 8;
            }
            else if (element != self && !element->isInvisible() && element->getClearanceZ() <= top)
            {
                // only things wholly under the column count: diagonal track shares tiles corner to corner, so the
                // next piece's block on this tile sits level with the track, not under it
                blockedAbove = std::max<int32_t>(blockedAbove, element->getClearanceZ());
            }
        } while (!(element++)->isLastForTile());
        if (ground < 0)
            return -1;
        if (blockedAbove > ground + 32)
            return -1;
        return ground;
    }

    // The game already puts supports on every other tile (TrackPaintUtilShouldPaintSupports, a checkerboard).
    // Tall supports skip every other one of those again, so they stand every fourth tile along a straight:
    // wider and heavier, but fewer. orient is the axis the legs spread along, across the track, so the track runs
    // along the other one; on a diagonal the checkerboard tiles are every second step, so x alone decides.
    static bool TallSupportOnTile(const CoordsXY& mapPos, int32_t orient)
    {
        const int32_t tx = mapPos.x / kCoordsXYStep;
        const int32_t ty = mapPos.y / kCoordsXYStep;
        switch (orient)
        {
            case 0:
                return ((ty >> 1) & 1) == 0;
            case 1:
                return ((tx >> 1) & 1) == 0;
            default:
                return (tx & 1) == 0;
        }
    }

    // legsOnly: draw just the A-frame and twin legs. Their feet stand out on the neighbouring tiles, further
    // across the screen than the game draws a tile's own sprites, so the neighbouring columns draw them again.
    static void PaintSupports(
        PaintSession& session, int32_t height, const DSEntry& entry, const TileElement* self, bool legsOnly = false)
    {
        if (entry.supKind == 0 || entry.supHead < 0)
            return;
        if (!TrackPaintUtilShouldPaintSupports(session.MapPosition))
            return;
        if (!legsOnly && !(session.Flags & PaintSessionFlags::PassedSurface))
            return;

        ImageId imageTemplate = session.SupportColours;
        if (session.ViewFlags.has(ViewportFlag::hideSupports))
        {
            if (session.ViewFlags.has(ViewportFlag::invisibleSupports))
                return;
            imageTemplate = ImageId(0).WithTransparency(FilterPaletteID::paletteDarken1);
        }

        auto& centre = session.SupportSegments[EnumValue(MetalSupportPlace::centre)];
        const int32_t top = height + entry.supZ;
        const int32_t ground = SupportGround(session.MapPosition, self, top);
        const int32_t x = entry.supX;
        const int32_t y = entry.supY;
        if (ground < 0 || ground >= top)
            return;
        if (top - ground >= kDSAFrameMin && !TallSupportOnTile(session.MapPosition, entry.supOrient & 3))
            return;

        // Head: drawn from the tile corner like the track itself
        if (!legsOnly)
            PaintAddImageAsParent(
                session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + entry.supHead), { 0, 0, height },
                { { x - 2, y - 2, top }, { 4, 4, std::max<int32_t>(1, entry.supHeadZ) } });

        int32_t z = ground;
        const int32_t span = top - ground;
        // bit 4 of supOrient: the piece's own track is in the way of the A-frame legs, so stay a single column
        if (span >= kDSAFrameMin && !(entry.supOrient & 0x10))
        {
            // Wide A-frames: each leg is its own sprite, sorted on the spot where its foot stands, so the feet
            // and their footers can sit out on the neighbouring tiles.
            const auto orient = entry.supOrient & 3;
            const auto foot = [&](int32_t spread, int32_t side) {
                static constexpr int32_t kAxis[4][2] = { { 1000, 0 }, { 0, 1000 }, { 707, 707 }, { 707, -707 } };
                const int32_t s = side == 0 ? -spread : spread;
                return CoordsXY{ x + (kAxis[orient][0] * s) / 1000, y + (kAxis[orient][1] * s) / 1000 };
            };
            const auto leg = [&](int16_t sprite, CoordsXY at, int32_t z0, int32_t height) {
                PaintAddImageAsParent(
                    session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + sprite), { x, y, z0 },
                    { { at.x - 1, at.y - 1, z0 }, { 2, 2, std::max<int32_t>(1, height - 1) } });
            };
            if (span > kDSAFrameMax + kDSFooterTop)
            {
                // very tall: twin legs on their own footers up to the tallest A-frame, which carries the head
                const int32_t aframeBase = top - kDSAFrameMax;
                for (int32_t side = 0; side < 2; side++)
                {
                    const auto at = foot(kDSTwinSpread[orient], side);
                    int32_t zz = z;
                    leg(kDSTwinFooter[orient][side], at, zz, kDSFooterTop);
                    zz += kDSFooterTop;
                    if (aframeBase - zz >= kDSFlareH)
                    {
                        leg(kDSTwinFlare[orient][side], at, zz, kDSFlareH);
                        zz += kDSFlareH;
                    }
                    while (zz < aframeBase)
                    {
                        const int32_t length = std::min<int32_t>(16, aframeBase - zz);
                        leg(kDSTwin[orient][side][length - 1], at, zz, length);
                        zz += length;
                    }
                    leg(kDSAFrameTop[orient][side], at, aframeBase, kDSAFrameMax);
                }
                // cross bracing between the two legs: X panels down from the A-frame, stopping above the flares
                const int32_t braceLow = z + kDSFooterTop + kDSFlareH;
                const auto brace = [&](int16_t sprite, int32_t z0, int32_t height) {
                    PaintAddImageAsParent(
                        session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + sprite), { x, y, z0 },
                        { { x - 1, y - 1, z0 }, { 2, 2, std::max<int32_t>(1, height - 1) } });
                };
                int32_t panelTop = aframeBase;
                while (panelTop - kDSBraceH >= braceLow)
                {
                    brace(kDSBrace[orient], panelTop - kDSBraceH, kDSBraceH);
                    panelTop -= kDSBraceH;
                }
                // a tie where the legs meet the A-frame, or halfway up when the legs are too short for a panel
                if (panelTop < aframeBase)
                    brace(kDSTie[orient], aframeBase, 2);
                else if (aframeBase - braceLow >= 16)
                    brace(kDSTie[orient], (braceLow + aframeBase) / 2, 2);
                z = top;
            }
            else
            {
                const int32_t index = std::min<int32_t>((span - kDSAFrameMin) / kDSAFrameStep, kDSAFrameCount - 1);
                const int32_t aframeHeight = kDSAFrameMin + index * kDSAFrameStep;
                for (int32_t side = 0; side < 2; side++)
                    leg(kDSAFrame[orient][index][side], foot(kDSAFrameSpread[orient][index], side), z, aframeHeight);
                z += aframeHeight;
            }
        }
        else if (legsOnly)
        {
            return;
        }
        else if (span > kDSFooterTop + 2)
        {
            PaintAddImageAsParent(
                session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSFooter), { x, y, z },
                { { x - 1, y - 1, z }, { 2, 2, kDSFooterTop - 1 } });
            z += kDSFooterTop;
            // a single column widens at the base, where it meets the footer
            if (top - z >= kDSFlareH + 8)
            {
                PaintAddImageAsParent(
                    session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSColumnFlare[ColumnClass(span)]),
                    { x, y, z }, { { x - 1, y - 1, z }, { 2, 2, kDSFlareH - 1 } });
                z += kDSFlareH;
            }
        }

        if (legsOnly)
            return;

        // the column gets thicker the taller the whole support is
        const int32_t columnClass = ColumnClass(span);
        while (z < top)
        {
            const int32_t length = std::min<int32_t>(16, top - z);
            PaintAddImageAsParent(
                session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSColumn[columnClass][length - 1]),
                { x, y, z }, { { x - 1, y - 1, z }, { 2, 2, std::max<int32_t>(1, length - 1) } });
            z += length;
        }

        centre.height = 0xFFFF;
        centre.slope = kTileSlopeAboveTrackOrScenery;
    }

    static void PaintPiece(
        PaintSession& session, const Ride& ride, uint8_t trackSequence, uint8_t direction, int32_t height,
        const TrackElement& trackElement, SupportType supportType)
    {
        const auto type = trackElement.getTrackType();
        const auto& ted = GetTrackElementDescriptor(type);
        const auto& sequence = ted.sequenceData.sequences[trackSequence];

        uint8_t variant = kVariantPlain;
        if (trackElement.hasCableLift())
            variant = kVariantCable;
        else if (trackElement.hasChain())
            variant = kVariantChain;

        const DSEntry* entry = FindEntry(type, variant, direction, trackSequence);
        if (entry != nullptr && entry->sprite >= 0)
        {
            const auto imageId = session.TrackColours.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + entry->sprite);
            PaintAddImageAsParent(
                session, imageId, { 0, 0, height },
                // a thin slab at the bottom of the track, like the game's own coasters, so the trains riding on it
                // sort in front of it instead of being cut through by the track sprites
                { { entry->bbX, entry->bbY, height + entry->bbZ },
                  { entry->bbLenX, entry->bbLenY, std::min<int32_t>(entry->bbLenZ, 4) } });
        }

        const bool isStation = type == TrackElemType::endStation || type == TrackElemType::beginStation
            || type == TrackElemType::middleStation;
        if (isStation)
        {
            if (TrackPaintUtilDrawStation2(session, ride, direction, height, trackElement, StationBaseType::a, 0, 9, 11))
            {
                DrawSupportsSideBySide(session, direction, height, session.SupportColours, supportType.metal);
            }
            else if (TrackPaintUtilShouldPaintSupports(session.MapPosition))
            {
                MetalASupportsPaintSetupRotated(
                    session, supportType.metal, MetalSupportPlace::centre, direction, 0, height, session.SupportColours);
            }
            TrackPaintUtilDrawStationTunnel(session, direction, height);
            PaintUtilSetSegmentSupportHeight(session, kSegmentsAll, 0xFFFF, 0);
            PaintUtilSetGeneralSupportHeight(session, height + kDefaultGeneralSupportHeight);
            return;
        }

        if (type == TrackElemType::onRidePhoto)
        {
            TrackPaintUtilOnridePhotoPlatformPaint(session, direction, height, supportType.metal);
            TrackPaintUtilOnridePhotoPaint2(session, direction, trackElement, height);
            return;
        }

        if (entry != nullptr)
            PaintSupports(session, height, *entry, reinterpret_cast<const TileElement*>(&trackElement));

        for (const auto& tunnel : sequence.tunnels)
        {
            paintTrackTunnel(session, direction, height, tunnel, SequenceTunnelType::upright, kTunnelGroup);
        }

        const auto segments = sequence.blockedSegments[EnumValue(BlockedSegmentsType::narrow)];
        PaintUtilSetSegmentSupportHeight(session, paintSegmentsRotate(segments, direction), 0xFFFF, 0);

        int32_t top = kDefaultGeneralSupportHeight;
        if (entry != nullptr)
            top = std::max<int32_t>(top, entry->bbZ + entry->bbLenZ + 8);
        PaintUtilSetGeneralSupportHeight(session, height + top);
    }

    static uint8_t VariantOf(const TrackElement& trackElement)
    {
        if (trackElement.hasCableLift())
            return kVariantCable;
        if (trackElement.hasChain())
            return kVariantChain;
        return kVariantPlain;
    }
} // namespace OpenRCT2::DoubleSpineRC

// The game draws a tile's sprites only in the two screen columns over that tile. Wide A-frame legs reach
// further across, so the columns either side draw the legs of the double spine track on their neighbouring
// tiles again. Called by the viewport for those neighbouring tiles; cheap when a tile has no such track.
void PaintDoubleSpineSupportOverflow(PaintSession& session, const CoordsXY& mapCoords)
{
    using namespace OpenRCT2::DoubleSpineRC;
    if (MapIsEdge(mapCoords))
        return;
    const TileElement* element = MapGetFirstElementAt(mapCoords);
    if (element == nullptr)
        return;
    bool any = false;
    for (const TileElement* it = element;; it++)
    {
        if (it->getType() == TileElementType::track && it->asTrack()->getRideType() == RIDE_TYPE_DOUBLE_SPINE_COASTER)
        {
            any = true;
            break;
        }
        if (it->isLastForTile())
            break;
    }
    if (!any)
        return;

    const auto savedMapPosition = session.MapPosition;
    const auto savedSpritePosition = session.SpritePosition;
    const auto savedSupportColours = session.SupportColours;
    const auto savedTrackColours = session.TrackColours;
    const auto savedInteraction = session.InteractionType;
    const auto* savedElement = session.CurrentlyDrawnTileElement;

    session.MapPosition = mapCoords;
    CoordsXY coords = mapCoords;
    switch (session.CurrentRotation)
    {
        case 1:
            coords.x += kCoordsXYStep;
            break;
        case 2:
            coords.x += kCoordsXYStep;
            coords.y += kCoordsXYStep;
            break;
        case 3:
            coords.y += kCoordsXYStep;
            break;
        default:
            break;
    }
    session.SpritePosition = coords;

    do
    {
        if (element->getType() != TileElementType::track || element->isInvisible())
            continue;
        const auto& trackElement = *element->asTrack();
        if (trackElement.getRideType() != RIDE_TYPE_DOUBLE_SPINE_COASTER)
            continue;
        if (session.ViewFlags.has(ViewportFlag::clipView) && element->getBaseZ() > gClipHeight * kCoordsZStep)
            continue;
        auto ride = GetRide(trackElement.getRideIndex());
        if (ride == nullptr)
            continue;
        const auto scheme = trackElement.getColourScheme();
        session.SupportColours = ImageId(0, ride->trackColours[scheme].supports, ride->trackColours[scheme].additional);
        session.TrackColours = ImageId(0, ride->trackColours[scheme].main, ride->trackColours[scheme].additional);
        if (trackElement.isHighlighted() || session.SelectedElement == element)
        {
            session.TrackColours = HighlightMarker;
            session.SupportColours = HighlightMarker;
        }
        if (trackElement.isGhost())
        {
            session.TrackColours = ConstructionMarker;
            session.SupportColours = ConstructionMarker;
        }
        session.InteractionType = trackElement.isGhost() ? ViewportInteractionItem::none : ViewportInteractionItem::ride;
        session.CurrentlyDrawnTileElement = const_cast<TileElement*>(element);
        const Direction direction = element->getDirectionWithOffset(session.CurrentRotation);
        const DSEntry* entry = FindEntry(
            trackElement.getTrackType(), VariantOf(trackElement), direction, trackElement.getSequenceIndex());
        if (entry != nullptr)
        {
            // the track itself too: steep, banked and turning pieces reach across the screen past their own tile,
            // where the game would otherwise cut them off and leave gaps at the joins
            if (entry->sprite >= 0)
            {
                const int32_t height = element->getBaseZ();
                PaintAddImageAsParent(
                    session, session.TrackColours.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + entry->sprite), { 0, 0, height },
                    { { entry->bbX, entry->bbY, height + entry->bbZ },
                      { entry->bbLenX, entry->bbLenY, std::min<int32_t>(entry->bbLenZ, 4) } });
            }
            PaintSupports(session, element->getBaseZ(), *entry, element, true);
        }
    } while (!(element++)->isLastForTile());

    session.MapPosition = savedMapPosition;
    session.SpritePosition = savedSpritePosition;
    session.SupportColours = savedSupportColours;
    session.TrackColours = savedTrackColours;
    session.InteractionType = savedInteraction;
    session.CurrentlyDrawnTileElement = const_cast<TileElement*>(savedElement);
}

TrackPaintFunction GetTrackPaintFunctionDoubleSpineRC(TrackElemType trackType)
{
    if (DoubleSpineRC::FindEntry(trackType, DoubleSpineRC::kVariantPlain, 0, 0) == nullptr)
        return TrackPaintFunctionDummy;
    return DoubleSpineRC::PaintPiece;
}
