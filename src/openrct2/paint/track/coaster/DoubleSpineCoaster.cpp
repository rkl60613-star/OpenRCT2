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
#include "../../../ride/Ride.h"
#include "../../../ride/TrackData.h"
#include "../../../ride/TrackPaint.h"
#include "../../../ride/ted/TrackElementDescriptor.h"
#include "../../../world/tile_element/TrackElement.h"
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

namespace OpenRCT2::DoubleSpineRC
{
    static constexpr TunnelGroup kTunnelGroup = TunnelGroup::square;

    // The lower spine hangs this far below the rails, so supports stop here instead of poking through the track.
    static constexpr int32_t kSpineDrop = 12;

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

    static void PaintSupports(
        PaintSession& session, uint8_t direction, int32_t height, const TrackElementDescriptor& ted,
        const SequenceDescriptor& sequence, const DSEntry& entry, SupportType supportType)
    {
        if (!TrackPaintUtilShouldPaintSupports(session.MapPosition))
            return;

        // Use the game's own support placement where this piece has it, otherwise a centre support
        // under any tile the track crosses near its middle.
        bool tedHasSupports = false;
        for (uint8_t i = 0; i < ted.sequenceData.numSequences; i++)
        {
            if (ted.sequenceData.sequences[i].metalSupports.place != MetalSupportPlace::none)
            {
                tedHasSupports = true;
                break;
            }
        }

        if (tedHasSupports)
        {
            if (sequence.metalSupports.place == MetalSupportPlace::none)
                return;
            const Direction supportRotation = (direction + sequence.extraSupportRotation) & 3;
            const int32_t extra = std::max<int32_t>(0, entry.supportZ - sequence.metalSupports.height);
            MetalASupportsPaintSetupRotated(
                session, supportType.metal, sequence.metalSupports.place, supportRotation, extra,
                height + sequence.metalSupports.height - kSpineDrop, session.SupportColours);
        }
        else if (entry.supportNear)
        {
            MetalASupportsPaintSetup(
                session, supportType.metal, MetalSupportPlace::centre, std::max<int32_t>(0, entry.supportZ),
                height - kSpineDrop, session.SupportColours);
        }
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
            PaintSupports(session, direction, height, ted, sequence, *entry, supportType);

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
