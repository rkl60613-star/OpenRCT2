/*****************************************************************************
 * Copyright (c) 2014-2026 OpenRCT2 developers
 *
 * For a complete list of all authors, please refer to contributors.md
 * Interested in contributing? Visit https://github.com/OpenRCT2/OpenRCT2
 *
 * OpenRCT2 is licensed under the GNU General Public License version 3.
 *****************************************************************************/

// Generated from the double spine piece designs. Do not edit by hand.
#pragma once

#include "../../localisation/StringIds.h"
#include "TrackElementDescriptor.h"

namespace OpenRCT2::TrackMetadata
{
    static constexpr SequenceDescriptor kUp90ToFlatTopHatSeq0 = {
        .clearance = { 0, 0, -8, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kUp90ToFlatTopHatSeq1 = {
        .clearance = { -32, 0, 32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDUp90ToFlatTopHat = TrackElementDescriptor{
        .description = STR_DS_UP90_TO_FLAT_TOP_HAT,
        .coordinates = { 0, 0, 0, 48, -32, 0 },
        .pieceLength = 75,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 131072,
        .mirrorElement = TrackElemType::up90ToFlatTopHat,
        .flags = { TrackElementFlag::up },
        .definition = { TrackGroup::topHat, TrackPitch::none, TrackPitch::up90, TrackRoll::none, TrackRoll::none, 0 },
        .sequenceData = { 2, { kUp90ToFlatTopHatSeq0, kUp90ToFlatTopHatSeq1 } },
    };

    static constexpr SequenceDescriptor kFlatToDown90TopHatSeq0 = {
        .clearance = { 0, 0, -16, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kFlatToDown90TopHatSeq1 = {
        .clearance = { -32, 0, -56, 80, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDFlatToDown90TopHat = TrackElementDescriptor{
        .description = STR_DS_FLAT_TO_DOWN90_TOP_HAT,
        .coordinates = { 0, 0, 0, -48, 0, 0 },
        .pieceLength = 75,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 131072,
        .mirrorElement = TrackElemType::flatToDown90TopHat,
        .flags = { TrackElementFlag::down },
        .definition = { TrackGroup::topHat, TrackPitch::down90, TrackPitch::none, TrackRoll::none, TrackRoll::none, 0 },
        .sequenceData = { 2, { kFlatToDown90TopHatSeq0, kFlatToDown90TopHatSeq1 } },
    };

    static constexpr SequenceDescriptor kInvertedStraightSeq0 = {
        .clearance = { 0, 0, 0, 8, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDInvertedStraight = TrackElementDescriptor{
        .description = STR_DS_INVERTED_STRAIGHT,
        .coordinates = { 0, 0, 0, 0, 0, 0 },
        .pieceLength = 32,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::invertedStraight,
        .flags = { TrackElementFlag::banked },
        .definition = { TrackGroup::invertedStraight, TrackPitch::none, TrackPitch::none, TrackRoll::upsideDown,
                        TrackRoll::upsideDown, 0 },
        .sequenceData = { 1, { kInvertedStraightSeq0 } },
    };

    static constexpr SequenceDescriptor kLeftOutwardBankedHillSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOutwardBankedHillSeq1 = {
        .clearance = { -32, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOutwardBankedHillSeq2 = {
        .clearance = { -32, -32, 16, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOutwardBankedHillSeq3 = {
        .clearance = { -64, -32, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOutwardBankedHillSeq4 = {
        .clearance = { -64, -64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftOutwardBankedHill = TrackElementDescriptor{
        .description = STR_DS_LEFT_OUTWARD_BANKED_HILL,
        .coordinates = { 0, 3, 0, 0, -64, -64 },
        .pieceLength = 144,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightOutwardBankedHill,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 5,
                          { kLeftOutwardBankedHillSeq0, kLeftOutwardBankedHillSeq1, kLeftOutwardBankedHillSeq2,
                            kLeftOutwardBankedHillSeq3, kLeftOutwardBankedHillSeq4 } },
    };

    static constexpr SequenceDescriptor kRightOutwardBankedHillSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOutwardBankedHillSeq1 = {
        .clearance = { -32, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOutwardBankedHillSeq2 = {
        .clearance = { -32, 32, 16, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOutwardBankedHillSeq3 = {
        .clearance = { -64, 32, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOutwardBankedHillSeq4 = {
        .clearance = { -64, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightOutwardBankedHill = TrackElementDescriptor{
        .description = STR_DS_RIGHT_OUTWARD_BANKED_HILL,
        .coordinates = { 0, 1, 0, 0, -64, 64 },
        .pieceLength = 144,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftOutwardBankedHill,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 5,
                          { kRightOutwardBankedHillSeq0, kRightOutwardBankedHillSeq1, kRightOutwardBankedHillSeq2,
                            kRightOutwardBankedHillSeq3, kRightOutwardBankedHillSeq4 } },
    };

    static constexpr SequenceDescriptor kXlDown90ToFlatSeq0 = {
        .clearance = { 0, 0, -104, 112, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq1 = {
        .clearance = { -32, 0, -176, 184, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq2 = {
        .clearance = { -64, 0, -216, 112, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq3 = {
        .clearance = { -96, 0, -248, 80, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq4 = {
        .clearance = { -128, 0, -272, 72, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq5 = {
        .clearance = { -160, 0, -288, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq6 = {
        .clearance = { -192, 0, -304, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq7 = {
        .clearance = { -224, 0, -312, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq8 = {
        .clearance = { -256, 0, -320, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq9 = {
        .clearance = { -288, 0, -320, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq10 = {
        .clearance = { -320, 0, -320, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlDown90ToFlat = TrackElementDescriptor{
        .description = STR_DS_XL_DOWN90_TO_FLAT,
        .coordinates = { 0, 0, 0, -320, -320, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 720896,
        .mirrorElement = TrackElemType::xlDown90ToFlat,
        .flags = { TrackElementFlag::down },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::none, TrackPitch::down90, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 11,
                          { kXlDown90ToFlatSeq0, kXlDown90ToFlatSeq1, kXlDown90ToFlatSeq2, kXlDown90ToFlatSeq3,
                            kXlDown90ToFlatSeq4, kXlDown90ToFlatSeq5, kXlDown90ToFlatSeq6, kXlDown90ToFlatSeq7,
                            kXlDown90ToFlatSeq8, kXlDown90ToFlatSeq9, kXlDown90ToFlatSeq10 } },
    };

    static constexpr SequenceDescriptor kXlFlatToUp90Seq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq2 = {
        .clearance = { -64, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq3 = {
        .clearance = { -96, 0, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq4 = {
        .clearance = { -128, 0, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq5 = {
        .clearance = { -160, 0, 32, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq6 = {
        .clearance = { -192, 0, 48, 72, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq7 = {
        .clearance = { -224, 0, 72, 80, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq8 = {
        .clearance = { -256, 0, 104, 112, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq9 = {
        .clearance = { -320, 0, 216, 112, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq10 = {
        .clearance = { -288, 0, 144, 184, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlFlatToUp90 = TrackElementDescriptor{
        .description = STR_DS_XL_FLAT_TO_UP90,
        .coordinates = { 0, 0, 0, 320, -288, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 720896,
        .mirrorElement = TrackElemType::xlFlatToUp90,
        .flags = { TrackElementFlag::up },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::up90, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 11,
                          { kXlFlatToUp90Seq0, kXlFlatToUp90Seq1, kXlFlatToUp90Seq2, kXlFlatToUp90Seq3, kXlFlatToUp90Seq4,
                            kXlFlatToUp90Seq5, kXlFlatToUp90Seq6, kXlFlatToUp90Seq7, kXlFlatToUp90Seq8, kXlFlatToUp90Seq9,
                            kXlFlatToUp90Seq10 } },
    };

    static constexpr SequenceDescriptor kUp60ToLeftBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDUp60ToLeftBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_UP60_TO_LEFT_BANKED_UP60,
        .coordinates = { 0, 0, 0, 64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::up60ToRightBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::none, 0 },
        .sequenceData = { 1, { kUp60ToLeftBankedUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kUp60ToRightBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDUp60ToRightBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_UP60_TO_RIGHT_BANKED_UP60,
        .coordinates = { 0, 0, 0, 64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::up60ToLeftBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::none,
                        0 },
        .sequenceData = { 1, { kUp60ToRightBankedUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedUp60ToUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedUp60ToUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_UP60_TO_UP60,
        .coordinates = { 0, 0, 0, 64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedUp60ToUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::none, TrackRoll::left, 0 },
        .sequenceData = { 1, { kLeftBankedUp60ToUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedUp60ToUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedUp60ToUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_UP60_TO_UP60,
        .coordinates = { 0, 0, 0, 64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedUp60ToUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::none, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedUp60ToUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_UP60,
        .coordinates = { 0, 0, 0, 64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 1, { kLeftBankedUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_UP60,
        .coordinates = { 0, 0, 0, 64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedQuarterTurn1TileUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn1TileUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN1_TILE_UP60,
        .coordinates = { 0, 3, 0, 64, 0, 0 },
        .pieceLength = 69,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedQuarterTurn1TileUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 1, { kLeftBankedQuarterTurn1TileUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedQuarterTurn1TileUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn1TileUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN1_TILE_UP60,
        .coordinates = { 0, 1, 0, 64, 0, 0 },
        .pieceLength = 69,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedQuarterTurn1TileUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedQuarterTurn1TileUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileUp60Seq0 = {
        .clearance = { 0, 0, 0, 128, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileUp60Seq1 = {
        .clearance = { -32, 0, 64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileUp60Seq2 = {
        .clearance = { -32, -32, 64, 96, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn3TileUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN3_TILE_UP60,
        .coordinates = { 0, 3, 0, 144, -32, -32 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 196608,
        .mirrorElement = TrackElemType::rightBankedQuarterTurn3TileUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 3,
                          { kLeftBankedQuarterTurn3TileUp60Seq0, kLeftBankedQuarterTurn3TileUp60Seq1,
                            kLeftBankedQuarterTurn3TileUp60Seq2 } },
    };

    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileUp60Seq0 = {
        .clearance = { 0, 0, 0, 128, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileUp60Seq1 = {
        .clearance = { -32, 0, 64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileUp60Seq2 = {
        .clearance = { -32, 32, 64, 96, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn3TileUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN3_TILE_UP60,
        .coordinates = { 0, 1, 0, 144, -32, 32 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 196608,
        .mirrorElement = TrackElemType::leftBankedQuarterTurn3TileUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 3,
                          { kRightBankedQuarterTurn3TileUp60Seq0, kRightBankedQuarterTurn3TileUp60Seq1,
                            kRightBankedQuarterTurn3TileUp60Seq2 } },
    };

    static constexpr SequenceDescriptor kDown60ToLeftBankedDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDown60ToLeftBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_DOWN60_TO_LEFT_BANKED_DOWN60,
        .coordinates = { 0, 0, 0, -64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::down60ToRightBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::none,
                        0 },
        .sequenceData = { 1, { kDown60ToLeftBankedDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kDown60ToRightBankedDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDown60ToRightBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_DOWN60_TO_RIGHT_BANKED_DOWN60,
        .coordinates = { 0, 0, 0, -64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::down60ToLeftBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right, TrackRoll::none,
                        0 },
        .sequenceData = { 1, { kDown60ToRightBankedDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedDown60ToDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedDown60ToDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_DOWN60_TO_DOWN60,
        .coordinates = { 0, 0, 0, -64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedDown60ToDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::none, TrackRoll::left,
                        0 },
        .sequenceData = { 1, { kLeftBankedDown60ToDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedDown60ToDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedDown60ToDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_DOWN60_TO_DOWN60,
        .coordinates = { 0, 0, 0, -64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedDown60ToDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::none, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedDown60ToDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_DOWN60,
        .coordinates = { 0, 0, 0, -64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 1, { kLeftBankedDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_DOWN60,
        .coordinates = { 0, 0, 0, -64, 0, 0 },
        .pieceLength = 72,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 1, { kRightBankedDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedQuarterTurn1TileDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn1TileDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN1_TILE_DOWN60,
        .coordinates = { 0, 3, 0, -64, 0, 0 },
        .pieceLength = 69,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedQuarterTurn1TileDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 1, { kLeftBankedQuarterTurn1TileDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedQuarterTurn1TileDown60Seq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn1TileDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN1_TILE_DOWN60,
        .coordinates = { 0, 1, 0, -64, 0, 0 },
        .pieceLength = 69,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedQuarterTurn1TileDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 1, { kRightBankedQuarterTurn1TileDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileDown60Seq0 = {
        .clearance = { 0, 0, -80, 96, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileDown60Seq1 = {
        .clearance = { -32, 0, -80, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileDown60Seq2 = {
        .clearance = { -32, -32, -144, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn3TileDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN3_TILE_DOWN60,
        .coordinates = { 0, 3, 0, -144, -32, -32 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 196608,
        .mirrorElement = TrackElemType::rightBankedQuarterTurn3TileDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 3,
                          { kLeftBankedQuarterTurn3TileDown60Seq0, kLeftBankedQuarterTurn3TileDown60Seq1,
                            kLeftBankedQuarterTurn3TileDown60Seq2 } },
    };

    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileDown60Seq0 = {
        .clearance = { 0, 0, -80, 96, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileDown60Seq1 = {
        .clearance = { -32, 0, -80, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileDown60Seq2 = {
        .clearance = { -32, 32, -144, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn3TileDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN3_TILE_DOWN60,
        .coordinates = { 0, 1, 0, -144, -32, 32 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 196608,
        .mirrorElement = TrackElemType::leftBankedQuarterTurn3TileDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 3,
                          { kRightBankedQuarterTurn3TileDown60Seq0, kRightBankedQuarterTurn3TileDown60Seq1,
                            kRightBankedQuarterTurn3TileDown60Seq2 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeSeq2 = {
        .clearance = { -64, 0, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeSeq3 = {
        .clearance = { -64, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeSeq4 = {
        .clearance = { -96, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_LARGE,
        .coordinates = { 0, 7, 0, 0, -96, -32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToDiagLarge,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 5,
                          { kLeftEighthBankToDiagLargeSeq0, kLeftEighthBankToDiagLargeSeq1, kLeftEighthBankToDiagLargeSeq2,
                            kLeftEighthBankToDiagLargeSeq3, kLeftEighthBankToDiagLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeSeq2 = {
        .clearance = { -64, 0, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeSeq4 = {
        .clearance = { -96, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_LARGE,
        .coordinates = { 0, 4, 0, 0, -96, 32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToDiagLarge,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 5,
                          { kRightEighthBankToDiagLargeSeq0, kRightEighthBankToDiagLargeSeq1, kRightEighthBankToDiagLargeSeq2,
                            kRightEighthBankToDiagLargeSeq3, kRightEighthBankToDiagLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeSeq2 = {
        .clearance = { -32, 32, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeSeq4 = {
        .clearance = { -96, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_LARGE,
        .coordinates = { 4, 0, 0, 0, -96, 32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalLarge,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 5,
                          { kLeftEighthBankToOrthogonalLargeSeq0, kLeftEighthBankToOrthogonalLargeSeq1,
                            kLeftEighthBankToOrthogonalLargeSeq2, kLeftEighthBankToOrthogonalLargeSeq3,
                            kLeftEighthBankToOrthogonalLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeSeq1 = {
        .clearance = { 0, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeSeq2 = {
        .clearance = { -32, 32, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeSeq3 = {
        .clearance = { -32, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeSeq4 = {
        .clearance = { -32, 96, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_LARGE,
        .coordinates = { 4, 1, 0, 0, -32, 96 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalLarge,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 5,
                          { kRightEighthBankToOrthogonalLargeSeq0, kRightEighthBankToOrthogonalLargeSeq1,
                            kRightEighthBankToOrthogonalLargeSeq2, kRightEighthBankToOrthogonalLargeSeq3,
                            kRightEighthBankToOrthogonalLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq2 = {
        .clearance = { -64, 0, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq3 = {
        .clearance = { -64, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq4 = {
        .clearance = { -96, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq5 = {
        .clearance = { -96, -64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLSeq6 = {
        .clearance = { -128, -64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_X_L,
        .coordinates = { 0, 7, 0, 0, -128, -64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToDiagXL,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 7,
                          { kLeftEighthBankToDiagXLSeq0, kLeftEighthBankToDiagXLSeq1, kLeftEighthBankToDiagXLSeq2,
                            kLeftEighthBankToDiagXLSeq3, kLeftEighthBankToDiagXLSeq4, kLeftEighthBankToDiagXLSeq5,
                            kLeftEighthBankToDiagXLSeq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq2 = {
        .clearance = { -64, 0, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq4 = {
        .clearance = { -96, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq5 = {
        .clearance = { -96, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLSeq6 = {
        .clearance = { -128, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_X_L,
        .coordinates = { 0, 4, 0, 0, -128, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToDiagXL,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 7,
                          { kRightEighthBankToDiagXLSeq0, kRightEighthBankToDiagXLSeq1, kRightEighthBankToDiagXLSeq2,
                            kRightEighthBankToDiagXLSeq3, kRightEighthBankToDiagXLSeq4, kRightEighthBankToDiagXLSeq5,
                            kRightEighthBankToDiagXLSeq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq2 = {
        .clearance = { -32, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq4 = {
        .clearance = { -64, 64, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq5 = {
        .clearance = { -96, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq6 = {
        .clearance = { -128, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_X_L,
        .coordinates = { 4, 0, 0, 0, -128, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalXL,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 7,
                          { kLeftEighthBankToOrthogonalXLSeq0, kLeftEighthBankToOrthogonalXLSeq1,
                            kLeftEighthBankToOrthogonalXLSeq2, kLeftEighthBankToOrthogonalXLSeq3,
                            kLeftEighthBankToOrthogonalXLSeq4, kLeftEighthBankToOrthogonalXLSeq5,
                            kLeftEighthBankToOrthogonalXLSeq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq1 = {
        .clearance = { 0, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq2 = {
        .clearance = { -32, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq3 = {
        .clearance = { -32, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq4 = {
        .clearance = { -64, 64, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq5 = {
        .clearance = { -64, 96, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq6 = {
        .clearance = { -64, 128, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_X_L,
        .coordinates = { 4, 1, 0, 0, -64, 128 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalXL,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 7,
                          { kRightEighthBankToOrthogonalXLSeq0, kRightEighthBankToOrthogonalXLSeq1,
                            kRightEighthBankToOrthogonalXLSeq2, kRightEighthBankToOrthogonalXLSeq3,
                            kRightEighthBankToOrthogonalXLSeq4, kRightEighthBankToOrthogonalXLSeq5,
                            kRightEighthBankToOrthogonalXLSeq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToDiagLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeSeq2 = {
        .clearance = { -64, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeSeq3 = {
        .clearance = { -64, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeSeq4 = {
        .clearance = { -96, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_LARGE,
        .coordinates = { 0, 7, 0, 0, -96, -32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToDiagLarge,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 5,
                          { kLeftEighthToDiagLargeSeq0, kLeftEighthToDiagLargeSeq1, kLeftEighthToDiagLargeSeq2,
                            kLeftEighthToDiagLargeSeq3, kLeftEighthToDiagLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToDiagLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeSeq2 = {
        .clearance = { -64, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeSeq4 = {
        .clearance = { -96, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_LARGE,
        .coordinates = { 0, 4, 0, 0, -96, 32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToDiagLarge,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 5,
                          { kRightEighthToDiagLargeSeq0, kRightEighthToDiagLargeSeq1, kRightEighthToDiagLargeSeq2,
                            kRightEighthToDiagLargeSeq3, kRightEighthToDiagLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeSeq2 = {
        .clearance = { -32, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeSeq4 = {
        .clearance = { -96, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToOrthogonalLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_ORTHOGONAL_LARGE,
        .coordinates = { 4, 0, 0, 0, -96, 32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalLarge,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 5,
                          { kLeftEighthToOrthogonalLargeSeq0, kLeftEighthToOrthogonalLargeSeq1,
                            kLeftEighthToOrthogonalLargeSeq2, kLeftEighthToOrthogonalLargeSeq3,
                            kLeftEighthToOrthogonalLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeSeq1 = {
        .clearance = { 0, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeSeq2 = {
        .clearance = { -32, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeSeq3 = {
        .clearance = { -32, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeSeq4 = {
        .clearance = { -32, 96, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToOrthogonalLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_ORTHOGONAL_LARGE,
        .coordinates = { 4, 1, 0, 0, -32, 96 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalLarge,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 5,
                          { kRightEighthToOrthogonalLargeSeq0, kRightEighthToOrthogonalLargeSeq1,
                            kRightEighthToOrthogonalLargeSeq2, kRightEighthToOrthogonalLargeSeq3,
                            kRightEighthToOrthogonalLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq2 = {
        .clearance = { -64, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq3 = {
        .clearance = { -64, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq4 = {
        .clearance = { -96, -32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq5 = {
        .clearance = { -96, -64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLSeq6 = {
        .clearance = { -128, -64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_X_L,
        .coordinates = { 0, 7, 0, 0, -128, -64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToDiagXL,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 7,
                          { kLeftEighthToDiagXLSeq0, kLeftEighthToDiagXLSeq1, kLeftEighthToDiagXLSeq2, kLeftEighthToDiagXLSeq3,
                            kLeftEighthToDiagXLSeq4, kLeftEighthToDiagXLSeq5, kLeftEighthToDiagXLSeq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq2 = {
        .clearance = { -64, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq4 = {
        .clearance = { -96, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq5 = {
        .clearance = { -96, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLSeq6 = {
        .clearance = { -128, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_X_L,
        .coordinates = { 0, 4, 0, 0, -128, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToDiagXL,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 7,
                          { kRightEighthToDiagXLSeq0, kRightEighthToDiagXLSeq1, kRightEighthToDiagXLSeq2,
                            kRightEighthToDiagXLSeq3, kRightEighthToDiagXLSeq4, kRightEighthToDiagXLSeq5,
                            kRightEighthToDiagXLSeq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq1 = {
        .clearance = { -32, 0, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq2 = {
        .clearance = { -32, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq3 = {
        .clearance = { -64, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq4 = {
        .clearance = { -64, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq5 = {
        .clearance = { -96, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq6 = {
        .clearance = { -128, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToOrthogonalXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_ORTHOGONAL_X_L,
        .coordinates = { 4, 0, 0, 0, -128, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalXL,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 7,
                          { kLeftEighthToOrthogonalXLSeq0, kLeftEighthToOrthogonalXLSeq1, kLeftEighthToOrthogonalXLSeq2,
                            kLeftEighthToOrthogonalXLSeq3, kLeftEighthToOrthogonalXLSeq4, kLeftEighthToOrthogonalXLSeq5,
                            kLeftEighthToOrthogonalXLSeq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq1 = {
        .clearance = { 0, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq2 = {
        .clearance = { -32, 32, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq3 = {
        .clearance = { -32, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq4 = {
        .clearance = { -64, 64, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq5 = {
        .clearance = { -64, 96, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq6 = {
        .clearance = { -64, 128, 0, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToOrthogonalXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_ORTHOGONAL_X_L,
        .coordinates = { 4, 1, 0, 0, -64, 128 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalXL,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 7,
                          { kRightEighthToOrthogonalXLSeq0, kRightEighthToOrthogonalXLSeq1, kRightEighthToOrthogonalXLSeq2,
                            kRightEighthToOrthogonalXLSeq3, kRightEighthToOrthogonalXLSeq4, kRightEighthToOrthogonalXLSeq5,
                            kRightEighthToOrthogonalXLSeq6 } },
    };

    static constexpr SequenceDescriptor kXlDown60ToFlatSeq0 = {
        .clearance = { 0, 0, -64, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq1 = {
        .clearance = { -32, 0, -104, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq2 = {
        .clearance = { -64, 0, -128, 72, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq3 = {
        .clearance = { -96, 0, -152, 64, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq4 = {
        .clearance = { -128, 0, -168, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq5 = {
        .clearance = { -160, 0, -184, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq6 = {
        .clearance = { -192, 0, -192, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq7 = {
        .clearance = { -224, 0, -192, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown60ToFlatSeq8 = {
        .clearance = { -256, 0, -192, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlDown60ToFlat = TrackElementDescriptor{
        .description = STR_DS_XL_DOWN60_TO_FLAT,
        .coordinates = { 0, 0, 0, -192, -256, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 589824,
        .mirrorElement = TrackElemType::xlDown60ToFlat,
        .flags = { TrackElementFlag::down },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::none, TrackPitch::down60, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 9,
                          { kXlDown60ToFlatSeq0, kXlDown60ToFlatSeq1, kXlDown60ToFlatSeq2, kXlDown60ToFlatSeq3,
                            kXlDown60ToFlatSeq4, kXlDown60ToFlatSeq5, kXlDown60ToFlatSeq6, kXlDown60ToFlatSeq7,
                            kXlDown60ToFlatSeq8 } },
    };

    static constexpr SequenceDescriptor kXlFlatToUp60Seq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq1 = {
        .clearance = { -32, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq2 = {
        .clearance = { -64, 0, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq3 = {
        .clearance = { -96, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq4 = {
        .clearance = { -128, 0, 24, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq5 = {
        .clearance = { -160, 0, 40, 64, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq6 = {
        .clearance = { -192, 0, 64, 72, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq7 = {
        .clearance = { -224, 0, 88, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp60Seq8 = {
        .clearance = { -256, 0, 128, 80, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlFlatToUp60 = TrackElementDescriptor{
        .description = STR_DS_XL_FLAT_TO_UP60,
        .coordinates = { 0, 0, 0, 192, -256, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 589824,
        .mirrorElement = TrackElemType::xlFlatToUp60,
        .flags = { TrackElementFlag::up },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::up60, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 9,
                          { kXlFlatToUp60Seq0, kXlFlatToUp60Seq1, kXlFlatToUp60Seq2, kXlFlatToUp60Seq3, kXlFlatToUp60Seq4,
                            kXlFlatToUp60Seq5, kXlFlatToUp60Seq6, kXlFlatToUp60Seq7, kXlFlatToUp60Seq8 } },
    };

    static constexpr SequenceDescriptor kLeftBankedUp25ToLeftBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedUp25ToLeftBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_UP25_TO_LEFT_BANKED_UP60,
        .coordinates = { 0, 0, 0, 32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedUp25ToRightBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up25, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 1, { kLeftBankedUp25ToLeftBankedUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedUp25ToRightBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedUp25ToRightBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_UP25_TO_RIGHT_BANKED_UP60,
        .coordinates = { 0, 0, 0, 32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedUp25ToLeftBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up25, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedUp25ToRightBankedUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedUp60ToLeftBankedUp25Seq0 = {
        .clearance = { 0, 0, 0, 56, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedUp60ToLeftBankedUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_UP60_TO_LEFT_BANKED_UP25,
        .coordinates = { 0, 0, 0, 32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedUp60ToRightBankedUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up25, TrackPitch::up60, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 1, { kLeftBankedUp60ToLeftBankedUp25Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedUp60ToRightBankedUp25Seq0 = {
        .clearance = { 0, 0, 0, 56, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedUp60ToRightBankedUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_UP60_TO_RIGHT_BANKED_UP25,
        .coordinates = { 0, 0, 0, 32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedUp60ToLeftBankedUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up25, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedUp60ToRightBankedUp25Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedDown25ToLeftBankedDown60Seq0 = {
        .clearance = { 0, 0, -40, 64, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedDown25ToLeftBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_DOWN25_TO_LEFT_BANKED_DOWN60,
        .coordinates = { 0, 0, 0, -32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedDown25ToRightBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down25, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 1, { kLeftBankedDown25ToLeftBankedDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedDown25ToRightBankedDown60Seq0 = {
        .clearance = { 0, 0, -40, 64, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedDown25ToRightBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_DOWN25_TO_RIGHT_BANKED_DOWN60,
        .coordinates = { 0, 0, 0, -32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedDown25ToLeftBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down25, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 1, { kRightBankedDown25ToRightBankedDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedDown60ToLeftBankedDown25Seq0 = {
        .clearance = { 0, 0, -40, 56, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedDown60ToLeftBankedDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_DOWN60_TO_LEFT_BANKED_DOWN25,
        .coordinates = { 0, 0, 0, -32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedDown60ToRightBankedDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down25, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 1, { kLeftBankedDown60ToLeftBankedDown25Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedDown60ToRightBankedDown25Seq0 = {
        .clearance = { 0, 0, -40, 56, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedDown60ToRightBankedDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_DOWN60_TO_RIGHT_BANKED_DOWN25,
        .coordinates = { 0, 0, 0, -32, 0, 0 },
        .pieceLength = 46,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedDown60ToLeftBankedDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down25, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 1, { kRightBankedDown60ToRightBankedDown25Seq0 } },
    };

} // namespace OpenRCT2::TrackMetadata
