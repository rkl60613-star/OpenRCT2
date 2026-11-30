/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

// The multi-dimension coaster, redrawn to match RCT2's own art (two rails, square spine, hexagonal ties) for
// every piece, including the ones RCT2 never drew for it: turns while climbing or dropping, steep lift,
// flyer half loops, zero-g rolls and the tall drops. Both variants come from one data table generated from the
// game's own vehicle paths (see MultiDimensionCoasterData.h), the hanging one with the track turned over above
// the train. The supports follow the S&S 4D supports on Eejanaika. The painting itself is shared with the
// double spine (SplineCoasterPaint.hpp).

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
#include "MultiDimensionCoasterData.h"

#include <limits>

using namespace OpenRCT2;
using namespace OpenRCT2::TrackMetadata;
using namespace OpenRCT2::Drawing;

namespace OpenRCT2::MultiDimensionRC
{
    enum : uint8_t
    {
        kVariantPlain = 0,
        kVariantChain = 1,
        kVariantInverted = 2,
    };
    // the hanging variant has its own drawings for every piece it can build; never the upright ones
    static constexpr bool kFallBackToPlain[3] = { true, true, false };
    static constexpr ImageIndex kSpriteBegin = SPR_TRACKS_MULTI_DIMENSION_BEGIN;
    // S&S style: tall supports are goalpost frames, two legs and a heavy cross beam under the track
    static constexpr bool kPortalFrames = true;
    static constexpr int32_t kPortalNeck = 14;

    static bool IsThisRide(ride_type_t rideType)
    {
        return rideType == RIDE_TYPE_MULTI_DIMENSION_ROLLER_COASTER || rideType == RIDE_TYPE_MULTI_DIMENSION_ROLLER_COASTER_ALT;
    }

    static uint8_t VariantOf(const TrackElement& trackElement)
    {
        if (trackElement.isInverted())
            return kVariantInverted;
        if (trackElement.hasChain())
            return kVariantChain;
        return kVariantPlain;
    }

#include "SplineCoasterPaint.hpp"
} // namespace OpenRCT2::MultiDimensionRC

void PaintMultiDimensionSupportOverflow(PaintSession& session, const CoordsXY& mapCoords)
{
    OpenRCT2::MultiDimensionRC::PaintSupportOverflow(session, mapCoords);
}

TrackPaintFunction GetTrackPaintFunctionMultiDimensionRC(TrackElemType trackType)
{
    if (MultiDimensionRC::FindEntry(trackType, MultiDimensionRC::kVariantPlain, 0, 0) == nullptr)
        return TrackPaintFunctionDummy;
    return MultiDimensionRC::PaintPiece;
}

TrackPaintFunction getTrackPaintFunctionMultiDimensionRCInverted(TrackElemType trackType)
{
    if (MultiDimensionRC::FindEntry(trackType, MultiDimensionRC::kVariantInverted, 0, 0) == nullptr)
        return TrackPaintFunctionDummy;
    return MultiDimensionRC::PaintPiece;
}
