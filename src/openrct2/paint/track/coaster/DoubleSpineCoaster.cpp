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
#include "../../../interface/ViewportFlags.h"
#include "../../../ride/Ride.h"
#include "../../../ride/TrackData.h"
#include "../../../ride/TrackPaint.h"
#include "../../../ride/ted/TrackElementDescriptor.h"
#include "../../../world/tile_element/Slope.h"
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

    static void PaintSupports(PaintSession& session, int32_t height, const DSEntry& entry)
    {
        if (entry.supKind == 0 || entry.supHead < 0)
            return;
        if (!TrackPaintUtilShouldPaintSupports(session.MapPosition))
            return;
        if (!(session.Flags & PaintSessionFlags::PassedSurface))
            return;

        ImageId imageTemplate = session.SupportColours;
        if (session.ViewFlags.has(ViewportFlag::hideSupports))
        {
            if (session.ViewFlags.has(ViewportFlag::invisibleSupports))
                return;
            imageTemplate = ImageId(0).WithTransparency(FilterPaletteID::paletteDarken1);
        }

        auto& centre = session.SupportSegments[EnumValue(MetalSupportPlace::centre)];
        const int32_t ground = centre.height;
        const int32_t top = height + entry.supZ;
        const int32_t x = entry.supX;
        const int32_t y = entry.supY;
        if (ground >= top)
            return;

        // Head: drawn from the tile corner like the track itself
        PaintAddImageAsParent(
            session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + entry.supHead), { 0, 0, height },
            { { x - 2, y - 2, top }, { 4, 4, std::max<int32_t>(1, entry.supHeadZ) } });

        int32_t z = ground;
        const int32_t span = top - ground;
        // bit 4 of supOrient: the piece's own track is in the way of the A-frame legs, so stay a single column
        if (span >= kDSAFrameMin && !(entry.supOrient & 0x10))
        {
            const auto orient = entry.supOrient & 3;
            if (span > kDSAFrameMax + kDSFooterTop)
            {
                // very tall: a pair of footers, twin legs up to the tallest A-frame, which carries the head
                PaintAddImageAsParent(
                    session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSTwinFooter[orient]), { x, y, z },
                    { { x - 1, y - 1, z }, { 2, 2, kDSFooterTop - 1 } });
                z += kDSFooterTop;
                const int32_t aframeBase = top - kDSAFrameMax;
                if (aframeBase - z >= kDSFlareH)
                {
                    // the legs flare out where they meet the footers
                    PaintAddImageAsParent(
                        session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSTwinFlare[orient]), { x, y, z },
                        { { x - 1, y - 1, z }, { 2, 2, kDSFlareH - 1 } });
                    z += kDSFlareH;
                }
                while (z < aframeBase)
                {
                    const int32_t length = std::min<int32_t>(16, aframeBase - z);
                    PaintAddImageAsParent(
                        session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSTwin[orient][length - 1]),
                        { x, y, z }, { { x - 1, y - 1, z }, { 2, 2, std::max<int32_t>(1, length - 1) } });
                    z += length;
                }
                PaintAddImageAsParent(
                    session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSAFrameTop[orient]), { x, y, z },
                    { { x - 1, y - 1, z }, { 2, 2, kDSAFrameMax - 1 } });
                z = top;
            }
            else
            {
                const int32_t index = std::min<int32_t>((span - kDSAFrameMin) / kDSAFrameStep, kDSAFrameCount - 1);
                const int32_t aframeHeight = kDSAFrameMin + index * kDSAFrameStep;
                PaintAddImageAsParent(
                    session, imageTemplate.WithIndex(SPR_TRACKS_DOUBLE_SPINE_BEGIN + kDSAFrame[orient][index]), { x, y, z },
                    { { x - 1, y - 1, z }, { 2, 2, aframeHeight - 1 } });
                z += aframeHeight;
            }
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
                { { entry->bbX, entry->bbY, height + entry->bbZ }, { entry->bbLenX, entry->bbLenY, entry->bbLenZ } });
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
            PaintSupports(session, height, *entry);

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
} // namespace OpenRCT2::DoubleSpineRC

TrackPaintFunction GetTrackPaintFunctionDoubleSpineRC(TrackElemType trackType)
{
    if (DoubleSpineRC::FindEntry(trackType, DoubleSpineRC::kVariantPlain, 0, 0) == nullptr)
        return TrackPaintFunctionDummy;
    return DoubleSpineRC::PaintPiece;
}
