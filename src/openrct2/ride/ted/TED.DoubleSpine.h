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
        .clearance = { 0, 0, -32, 32, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -8, 40, { 0b1111, 0 }, {} },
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
        .clearance = { -64, -64, -8, 40, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -8, 40, { 0b1111, 0 }, {} },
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
        .clearance = { -64, 64, -8, 40, { 0b1111, 0 }, {} },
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
        .clearance = { -32, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq2 = {
        .clearance = { -64, 0, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq3 = {
        .clearance = { -96, 0, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq4 = {
        .clearance = { -128, 0, 24, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq5 = {
        .clearance = { -160, 0, 40, 64, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq6 = {
        .clearance = { -192, 0, 64, 72, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq7 = {
        .clearance = { -224, 0, 88, 88, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq8 = {
        .clearance = { -256, 0, 128, 136, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq9 = {
        .clearance = { -288, 0, 176, 152, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlFlatToUp90 = TrackElementDescriptor{
        .description = STR_DS_XL_FLAT_TO_UP90,
        .coordinates = { 0, 0, 0, 320, -256, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 655360,
        .mirrorElement = TrackElemType::xlFlatToUp90,
        .flags = { TrackElementFlag::up },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::up90, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 10,
                          { kXlFlatToUp90Seq0, kXlFlatToUp90Seq1, kXlFlatToUp90Seq2, kXlFlatToUp90Seq3, kXlFlatToUp90Seq4,
                            kXlFlatToUp90Seq5, kXlFlatToUp90Seq6, kXlFlatToUp90Seq7, kXlFlatToUp90Seq8, kXlFlatToUp90Seq9 } },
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
        .clearance = { 0, 0, -8, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -8, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -8, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -8, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -8, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn1TileUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN1_TILE_UP60,
        .coordinates = { 0, 3, 0, 64, 0, 0 },
        .pieceLength = 68,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedQuarterTurn1TileUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 1, { kLeftBankedQuarterTurn1TileUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedQuarterTurn1TileUp60Seq0 = {
        .clearance = { 0, 0, -8, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn1TileUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN1_TILE_UP60,
        .coordinates = { 0, 1, 0, 64, 0, 0 },
        .pieceLength = 68,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedQuarterTurn1TileUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 1, { kRightBankedQuarterTurn1TileUp60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileUp60Seq0 = {
        .clearance = { 0, 0, -8, 144, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileUp60Seq1 = {
        .clearance = { -32, 0, 64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileUp60Seq2 = {
        .clearance = { -32, -32, 56, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn3TileUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN3_TILE_UP60,
        .coordinates = { 0, 3, 0, 144, -32, -32 },
        .pieceLength = 162,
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
        .clearance = { 0, 0, -8, 144, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileUp60Seq1 = {
        .clearance = { -32, 0, 64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileUp60Seq2 = {
        .clearance = { -32, 32, 56, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn3TileUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN3_TILE_UP60,
        .coordinates = { 0, 1, 0, 144, -32, 32 },
        .pieceLength = 162,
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
        .clearance = { 0, 0, -72, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -72, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -72, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -72, 88, { 0b1111, 0 }, {} },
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
        .clearance = { 0, 0, -72, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn1TileDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN1_TILE_DOWN60,
        .coordinates = { 0, 3, 0, -64, 0, 0 },
        .pieceLength = 68,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::rightBankedQuarterTurn1TileDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 1, { kLeftBankedQuarterTurn1TileDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kRightBankedQuarterTurn1TileDown60Seq0 = {
        .clearance = { 0, 0, -72, 80, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn1TileDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN1_TILE_DOWN60,
        .coordinates = { 0, 1, 0, -64, 0, 0 },
        .pieceLength = 68,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 65536,
        .mirrorElement = TrackElemType::leftBankedQuarterTurn1TileDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 1, { kRightBankedQuarterTurn1TileDown60Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileDown60Seq0 = {
        .clearance = { 0, 0, -88, 104, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileDown60Seq1 = {
        .clearance = { -32, 0, -80, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedQuarterTurn3TileDown60Seq2 = {
        .clearance = { -32, -32, -152, 136, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedQuarterTurn3TileDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_QUARTER_TURN3_TILE_DOWN60,
        .coordinates = { 0, 3, 0, -144, -32, -32 },
        .pieceLength = 162,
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
        .clearance = { 0, 0, -88, 104, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileDown60Seq1 = {
        .clearance = { -32, 0, -80, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedQuarterTurn3TileDown60Seq2 = {
        .clearance = { -32, 32, -152, 136, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedQuarterTurn3TileDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_QUARTER_TURN3_TILE_DOWN60,
        .coordinates = { 0, 1, 0, -144, -32, 32 },
        .pieceLength = 162,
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

    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq1 = {
        .clearance = { -32, 0, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq2 = {
        .clearance = { -64, 0, 0, 8, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq3 = {
        .clearance = { -64, -32, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq4 = {
        .clearance = { -96, -32, -8, 24, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq5 = {
        .clearance = { -96, -64, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq6 = {
        .clearance = { -128, -64, 0, 8, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq7 = {
        .clearance = { -128, -96, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnLargeSeq8 = {
        .clearance = { -128, -128, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedTurnLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_TURN_LARGE,
        .coordinates = { 0, 3, 0, 0, -128, -128 },
        .pieceLength = 226,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 589824,
        .mirrorElement = TrackElemType::rightBankedTurnLarge,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 9,
                          { kLeftBankedTurnLargeSeq0, kLeftBankedTurnLargeSeq1, kLeftBankedTurnLargeSeq2,
                            kLeftBankedTurnLargeSeq3, kLeftBankedTurnLargeSeq4, kLeftBankedTurnLargeSeq5,
                            kLeftBankedTurnLargeSeq6, kLeftBankedTurnLargeSeq7, kLeftBankedTurnLargeSeq8 } },
    };

    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq1 = {
        .clearance = { -32, 0, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq2 = {
        .clearance = { -64, 0, 0, 8, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq3 = {
        .clearance = { -64, 32, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq4 = {
        .clearance = { -96, 32, -8, 24, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq5 = {
        .clearance = { -96, 64, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq6 = {
        .clearance = { -128, 64, 0, 8, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq7 = {
        .clearance = { -128, 96, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnLargeSeq8 = {
        .clearance = { -128, 128, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedTurnLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_TURN_LARGE,
        .coordinates = { 0, 1, 0, 0, -128, 128 },
        .pieceLength = 226,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 589824,
        .mirrorElement = TrackElemType::leftBankedTurnLarge,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 9,
                          { kRightBankedTurnLargeSeq0, kRightBankedTurnLargeSeq1, kRightBankedTurnLargeSeq2,
                            kRightBankedTurnLargeSeq3, kRightBankedTurnLargeSeq4, kRightBankedTurnLargeSeq5,
                            kRightBankedTurnLargeSeq6, kRightBankedTurnLargeSeq7, kRightBankedTurnLargeSeq8 } },
    };

    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq1 = {
        .clearance = { -32, 0, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq2 = {
        .clearance = { -64, 0, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq3 = {
        .clearance = { -64, -32, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq4 = {
        .clearance = { -96, -32, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq5 = {
        .clearance = { -128, -32, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq6 = {
        .clearance = { -128, -64, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq7 = {
        .clearance = { -160, -64, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq8 = {
        .clearance = { -160, -96, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq9 = {
        .clearance = { -160, -128, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq10 = {
        .clearance = { -192, -128, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq11 = {
        .clearance = { -192, -160, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftBankedTurnXLSeq12 = {
        .clearance = { -192, -192, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftBankedTurnXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_BANKED_TURN_X_L,
        .coordinates = { 0, 3, 0, 0, -192, -192 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 851968,
        .mirrorElement = TrackElemType::rightBankedTurnXL,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 13,
                          { kLeftBankedTurnXLSeq0, kLeftBankedTurnXLSeq1, kLeftBankedTurnXLSeq2, kLeftBankedTurnXLSeq3,
                            kLeftBankedTurnXLSeq4, kLeftBankedTurnXLSeq5, kLeftBankedTurnXLSeq6, kLeftBankedTurnXLSeq7,
                            kLeftBankedTurnXLSeq8, kLeftBankedTurnXLSeq9, kLeftBankedTurnXLSeq10, kLeftBankedTurnXLSeq11,
                            kLeftBankedTurnXLSeq12 } },
    };

    static constexpr SequenceDescriptor kRightBankedTurnXLSeq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq1 = {
        .clearance = { -32, 0, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq2 = {
        .clearance = { -64, 0, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq3 = {
        .clearance = { -64, 32, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq4 = {
        .clearance = { -96, 32, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq5 = {
        .clearance = { -128, 32, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq6 = {
        .clearance = { -128, 64, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq7 = {
        .clearance = { -160, 64, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq8 = {
        .clearance = { -160, 96, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq9 = {
        .clearance = { -160, 128, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq10 = {
        .clearance = { -192, 128, 0, 16, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq11 = {
        .clearance = { -192, 160, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightBankedTurnXLSeq12 = {
        .clearance = { -192, 192, -8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightBankedTurnXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_BANKED_TURN_X_L,
        .coordinates = { 0, 1, 0, 0, -192, 192 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 851968,
        .mirrorElement = TrackElemType::leftBankedTurnXL,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 13,
                          { kRightBankedTurnXLSeq0, kRightBankedTurnXLSeq1, kRightBankedTurnXLSeq2, kRightBankedTurnXLSeq3,
                            kRightBankedTurnXLSeq4, kRightBankedTurnXLSeq5, kRightBankedTurnXLSeq6, kRightBankedTurnXLSeq7,
                            kRightBankedTurnXLSeq8, kRightBankedTurnXLSeq9, kRightBankedTurnXLSeq10, kRightBankedTurnXLSeq11,
                            kRightBankedTurnXLSeq12 } },
    };

} // namespace OpenRCT2::TrackMetadata
