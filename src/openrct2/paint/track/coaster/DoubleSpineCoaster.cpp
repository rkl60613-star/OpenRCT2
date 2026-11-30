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

#include <limits>

using namespace OpenRCT2;
using namespace OpenRCT2::TrackMetadata;
using namespace OpenRCT2::Drawing;

namespace OpenRCT2::DoubleSpineRC
{
    enum : uint8_t
    {
        kVariantPlain = 0,
        kVariantChain = 1,
        kVariantCable = 2,
    };
    static constexpr bool kFallBackToPlain[3] = { true, true, true };
    static constexpr ImageIndex kSpriteBegin = SPR_TRACKS_DOUBLE_SPINE_BEGIN;
    static constexpr bool kPortalFrames = false;
    static constexpr int32_t kPortalNeck = 0;

    static bool IsThisRide(ride_type_t rideType)
    {
        return rideType == RIDE_TYPE_DOUBLE_SPINE_COASTER;
    }

    static uint8_t VariantOf(const TrackElement& trackElement)
    {
        if (trackElement.hasCableLift())
            return kVariantCable;
        if (trackElement.hasChain())
            return kVariantChain;
        return kVariantPlain;
    }

#include "SplineCoasterPaint.inc"
} // namespace OpenRCT2::DoubleSpineRC

void PaintDoubleSpineSupportOverflow(PaintSession& session, const CoordsXY& mapCoords)
{
    OpenRCT2::DoubleSpineRC::PaintSupportOverflow(session, mapCoords);
}

TrackPaintFunction GetTrackPaintFunctionDoubleSpineRC(TrackElemType trackType)
{
    if (DoubleSpineRC::FindEntry(trackType, DoubleSpineRC::kVariantPlain, 0, 0) == nullptr)
        return TrackPaintFunctionDummy;
    return DoubleSpineRC::PaintPiece;
}
