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
        .verticalFactor = EvaluatorConst<-67>,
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
    static constexpr SequenceDescriptor kFlatToDown90TopHatSeq2 = {
        .clearance = { 0, 0, -24, 8, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDFlatToDown90TopHat = TrackElementDescriptor{
        .description = STR_DS_FLAT_TO_DOWN90_TOP_HAT,
        .coordinates = { 0, 0, 0, -48, 0, 0 },
        .pieceLength = 75,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 196608,
        .mirrorElement = TrackElemType::flatToDown90TopHat,
        .flags = { TrackElementFlag::down },
        .definition = { TrackGroup::topHat, TrackPitch::down90, TrackPitch::none, TrackRoll::none, TrackRoll::none, 0 },
        .verticalFactor = EvaluatorConst<-67>,
        .sequenceData = { 3, { kFlatToDown90TopHatSeq0, kFlatToDown90TopHatSeq1, kFlatToDown90TopHatSeq2 } },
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
        .verticalFactor = EvaluatorConst<252>,
        .lateralFactor = EvaluatorConst<-316>,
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
        .verticalFactor = EvaluatorConst<252>,
        .lateralFactor = EvaluatorConst<316>,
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
        .verticalFactor = EvaluatorConst<448>,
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
        .verticalFactor = EvaluatorConst<448>,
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
        .verticalFactor = EvaluatorConst<237>,
        .lateralFactor = EvaluatorConst<207>,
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
        .verticalFactor = EvaluatorConst<237>,
        .lateralFactor = EvaluatorConst<-207>,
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
        .verticalFactor = EvaluatorConst<442>,
        .lateralFactor = EvaluatorConst<387>,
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
        .verticalFactor = EvaluatorConst<442>,
        .lateralFactor = EvaluatorConst<-387>,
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
        .verticalFactor = EvaluatorConst<237>,
        .lateralFactor = EvaluatorConst<207>,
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
        .verticalFactor = EvaluatorConst<237>,
        .lateralFactor = EvaluatorConst<-207>,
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
        .verticalFactor = EvaluatorConst<442>,
        .lateralFactor = EvaluatorConst<387>,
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
        .verticalFactor = EvaluatorConst<442>,
        .lateralFactor = EvaluatorConst<-387>,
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
        .clearance = { -96, -32, 0, 32, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_LARGE,
        .coordinates = { 0, 7, 0, 0, -96, -32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToDiagLarge,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<286>,
        .lateralFactor = EvaluatorConst<250>,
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
        .clearance = { -96, 32, 0, 32, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_LARGE,
        .coordinates = { 0, 4, 0, 0, -96, 32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToDiagLarge,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<286>,
        .lateralFactor = EvaluatorConst<-250>,
        .sequenceData = { 5,
                          { kRightEighthBankToDiagLargeSeq0, kRightEighthBankToDiagLargeSeq1, kRightEighthBankToDiagLargeSeq2,
                            kRightEighthBankToDiagLargeSeq3, kRightEighthBankToDiagLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalLarge,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<286>,
        .lateralFactor = EvaluatorConst<250>,
        .sequenceData = { 5,
                          { kLeftEighthBankToOrthogonalLargeSeq0, kLeftEighthBankToOrthogonalLargeSeq1,
                            kLeftEighthBankToOrthogonalLargeSeq2, kLeftEighthBankToOrthogonalLargeSeq3,
                            kLeftEighthBankToOrthogonalLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalLarge,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<286>,
        .lateralFactor = EvaluatorConst<-250>,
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
        .clearance = { -128, -64, 0, 32, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_X_L,
        .coordinates = { 0, 7, 0, 0, -128, -64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToDiagXL,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<412>,
        .lateralFactor = EvaluatorConst<360>,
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
        .clearance = { -128, 64, 0, 32, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_X_L,
        .coordinates = { 0, 4, 0, 0, -128, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToDiagXL,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<412>,
        .lateralFactor = EvaluatorConst<-360>,
        .sequenceData = { 7,
                          { kRightEighthBankToDiagXLSeq0, kRightEighthBankToDiagXLSeq1, kRightEighthBankToDiagXLSeq2,
                            kRightEighthBankToDiagXLSeq3, kRightEighthBankToDiagXLSeq4, kRightEighthBankToDiagXLSeq5,
                            kRightEighthBankToDiagXLSeq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalXL,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<412>,
        .lateralFactor = EvaluatorConst<360>,
        .sequenceData = { 7,
                          { kLeftEighthBankToOrthogonalXLSeq0, kLeftEighthBankToOrthogonalXLSeq1,
                            kLeftEighthBankToOrthogonalXLSeq2, kLeftEighthBankToOrthogonalXLSeq3,
                            kLeftEighthBankToOrthogonalXLSeq4, kLeftEighthBankToOrthogonalXLSeq5,
                            kLeftEighthBankToOrthogonalXLSeq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalXL,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<412>,
        .lateralFactor = EvaluatorConst<-360>,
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
        .clearance = { -96, -32, 0, 32, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_LARGE,
        .coordinates = { 0, 7, 0, 0, -96, -32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToDiagLarge,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<177>,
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
        .clearance = { -96, 32, 0, 32, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagLarge = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_LARGE,
        .coordinates = { 0, 4, 0, 0, -96, 32 },
        .pieceLength = 121,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToDiagLarge,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<-177>,
        .sequenceData = { 5,
                          { kRightEighthToDiagLargeSeq0, kRightEighthToDiagLargeSeq1, kRightEighthToDiagLargeSeq2,
                            kRightEighthToDiagLargeSeq3, kRightEighthToDiagLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalLarge,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<177>,
        .sequenceData = { 5,
                          { kLeftEighthToOrthogonalLargeSeq0, kLeftEighthToOrthogonalLargeSeq1,
                            kLeftEighthToOrthogonalLargeSeq2, kLeftEighthToOrthogonalLargeSeq3,
                            kLeftEighthToOrthogonalLargeSeq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalLarge,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<-177>,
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
        .clearance = { -128, -64, 0, 32, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagXL = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_X_L,
        .coordinates = { 0, 7, 0, 0, -128, -64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToDiagXL,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<255>,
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
        .clearance = { -128, 64, 0, 32, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagXL = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_X_L,
        .coordinates = { 0, 4, 0, 0, -128, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToDiagXL,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<-255>,
        .sequenceData = { 7,
                          { kRightEighthToDiagXLSeq0, kRightEighthToDiagXLSeq1, kRightEighthToDiagXLSeq2,
                            kRightEighthToDiagXLSeq3, kRightEighthToDiagXLSeq4, kRightEighthToDiagXLSeq5,
                            kRightEighthToDiagXLSeq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalXL,
        .flags = { TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<255>,
        .sequenceData = { 7,
                          { kLeftEighthToOrthogonalXLSeq0, kLeftEighthToOrthogonalXLSeq1, kLeftEighthToOrthogonalXLSeq2,
                            kLeftEighthToOrthogonalXLSeq3, kLeftEighthToOrthogonalXLSeq4, kLeftEighthToOrthogonalXLSeq5,
                            kLeftEighthToOrthogonalXLSeq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLSeq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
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
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalXL,
        .flags = { TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .lateralFactor = EvaluatorConst<-255>,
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
        .verticalFactor = EvaluatorConst<436>,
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
        .verticalFactor = EvaluatorConst<436>,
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
        .verticalFactor = EvaluatorConst<100>,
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
        .verticalFactor = EvaluatorConst<100>,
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
        .verticalFactor = EvaluatorConst<-100>,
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
        .verticalFactor = EvaluatorConst<-100>,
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
        .verticalFactor = EvaluatorConst<-100>,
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
        .verticalFactor = EvaluatorConst<-100>,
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
        .verticalFactor = EvaluatorConst<100>,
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
        .verticalFactor = EvaluatorConst<100>,
        .sequenceData = { 1, { kRightBankedDown60ToRightBankedDown25Seq0 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeUp25Seq1 = {
        .clearance = { -32, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeUp25Seq2 = {
        .clearance = { -64, 0, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeUp25Seq3 = {
        .clearance = { -64, -32, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeUp25Seq4 = {
        .clearance = { -96, -32, 32, 40, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_LARGE_UP25,
        .coordinates = { 0, 7, 0, 48, -96, -32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToDiagLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<420>,
        .lateralFactor = EvaluatorConst<262>,
        .sequenceData = { 5,
                          { kLeftEighthBankToDiagLargeUp25Seq0, kLeftEighthBankToDiagLargeUp25Seq1,
                            kLeftEighthBankToDiagLargeUp25Seq2, kLeftEighthBankToDiagLargeUp25Seq3,
                            kLeftEighthBankToDiagLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeUp25Seq1 = {
        .clearance = { -32, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeUp25Seq2 = {
        .clearance = { -64, 0, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeUp25Seq3 = {
        .clearance = { -64, 32, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeUp25Seq4 = {
        .clearance = { -96, 32, 32, 40, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_LARGE_UP25,
        .coordinates = { 0, 4, 0, 48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToDiagLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<420>,
        .lateralFactor = EvaluatorConst<-262>,
        .sequenceData = { 5,
                          { kRightEighthBankToDiagLargeUp25Seq0, kRightEighthBankToDiagLargeUp25Seq1,
                            kRightEighthBankToDiagLargeUp25Seq2, kRightEighthBankToDiagLargeUp25Seq3,
                            kRightEighthBankToDiagLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeUp25Seq1 = {
        .clearance = { -32, 0, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeUp25Seq2 = {
        .clearance = { -32, 32, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeUp25Seq3 = {
        .clearance = { -64, 32, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeUp25Seq4 = {
        .clearance = { -96, 32, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_LARGE_UP25,
        .coordinates = { 4, 0, 0, 48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<299>,
        .lateralFactor = EvaluatorConst<368>,
        .sequenceData = { 5,
                          { kLeftEighthBankToOrthogonalLargeUp25Seq0, kLeftEighthBankToOrthogonalLargeUp25Seq1,
                            kLeftEighthBankToOrthogonalLargeUp25Seq2, kLeftEighthBankToOrthogonalLargeUp25Seq3,
                            kLeftEighthBankToOrthogonalLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeUp25Seq1 = {
        .clearance = { 0, 32, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeUp25Seq2 = {
        .clearance = { -32, 32, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeUp25Seq3 = {
        .clearance = { -32, 64, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeUp25Seq4 = {
        .clearance = { -32, 96, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_LARGE_UP25,
        .coordinates = { 4, 1, 0, 48, -32, 96 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<299>,
        .lateralFactor = EvaluatorConst<-368>,
        .sequenceData = { 5,
                          { kRightEighthBankToOrthogonalLargeUp25Seq0, kRightEighthBankToOrthogonalLargeUp25Seq1,
                            kRightEighthBankToOrthogonalLargeUp25Seq2, kRightEighthBankToOrthogonalLargeUp25Seq3,
                            kRightEighthBankToOrthogonalLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq1 = {
        .clearance = { -32, 0, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq2 = {
        .clearance = { -64, 0, 16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq3 = {
        .clearance = { -64, -32, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq4 = {
        .clearance = { -96, -32, 32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq5 = {
        .clearance = { -96, -64, 40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLUp25Seq6 = {
        .clearance = { -128, -64, 48, 40, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagXLUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_X_L_UP25,
        .coordinates = { 0, 7, 0, 64, -128, -64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToDiagXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<573>,
        .lateralFactor = EvaluatorConst<356>,
        .sequenceData = { 7,
                          { kLeftEighthBankToDiagXLUp25Seq0, kLeftEighthBankToDiagXLUp25Seq1, kLeftEighthBankToDiagXLUp25Seq2,
                            kLeftEighthBankToDiagXLUp25Seq3, kLeftEighthBankToDiagXLUp25Seq4, kLeftEighthBankToDiagXLUp25Seq5,
                            kLeftEighthBankToDiagXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq1 = {
        .clearance = { -32, 0, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq2 = {
        .clearance = { -64, 0, 16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq3 = {
        .clearance = { -64, 32, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq4 = {
        .clearance = { -96, 32, 32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq5 = {
        .clearance = { -96, 64, 40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLUp25Seq6 = {
        .clearance = { -128, 64, 48, 40, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagXLUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_X_L_UP25,
        .coordinates = { 0, 4, 0, 64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToDiagXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<573>,
        .lateralFactor = EvaluatorConst<-356>,
        .sequenceData = { 7,
                          { kRightEighthBankToDiagXLUp25Seq0, kRightEighthBankToDiagXLUp25Seq1,
                            kRightEighthBankToDiagXLUp25Seq2, kRightEighthBankToDiagXLUp25Seq3,
                            kRightEighthBankToDiagXLUp25Seq4, kRightEighthBankToDiagXLUp25Seq5,
                            kRightEighthBankToDiagXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq1 = {
        .clearance = { -32, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq2 = {
        .clearance = { -32, 32, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq3 = {
        .clearance = { -64, 32, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq4 = {
        .clearance = { -64, 64, 24, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq5 = {
        .clearance = { -96, 64, 24, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLUp25Seq6 = {
        .clearance = { -128, 64, 40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalXLUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_X_L_UP25,
        .coordinates = { 4, 0, 0, 64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<407>,
        .lateralFactor = EvaluatorConst<501>,
        .sequenceData = { 7,
                          { kLeftEighthBankToOrthogonalXLUp25Seq0, kLeftEighthBankToOrthogonalXLUp25Seq1,
                            kLeftEighthBankToOrthogonalXLUp25Seq2, kLeftEighthBankToOrthogonalXLUp25Seq3,
                            kLeftEighthBankToOrthogonalXLUp25Seq4, kLeftEighthBankToOrthogonalXLUp25Seq5,
                            kLeftEighthBankToOrthogonalXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 32, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq1 = {
        .clearance = { 0, 32, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq2 = {
        .clearance = { -32, 32, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq3 = {
        .clearance = { -32, 64, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq4 = {
        .clearance = { -64, 64, 24, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq5 = {
        .clearance = { -64, 96, 24, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLUp25Seq6 = {
        .clearance = { -64, 128, 40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalXLUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_X_L_UP25,
        .coordinates = { 4, 1, 0, 64, -64, 128 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<407>,
        .lateralFactor = EvaluatorConst<-501>,
        .sequenceData = { 7,
                          { kRightEighthBankToOrthogonalXLUp25Seq0, kRightEighthBankToOrthogonalXLUp25Seq1,
                            kRightEighthBankToOrthogonalXLUp25Seq2, kRightEighthBankToOrthogonalXLUp25Seq3,
                            kRightEighthBankToOrthogonalXLUp25Seq4, kRightEighthBankToOrthogonalXLUp25Seq5,
                            kRightEighthBankToOrthogonalXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToDiagLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeUp25Seq1 = {
        .clearance = { -32, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeUp25Seq2 = {
        .clearance = { -64, 0, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeUp25Seq3 = {
        .clearance = { -64, -32, 32, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeUp25Seq4 = {
        .clearance = { -96, -32, 40, 40, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_LARGE_UP25,
        .coordinates = { 0, 7, 0, 48, -96, -32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToDiagLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1471>,
        .lateralFactor = EvaluatorConst<216>,
        .sequenceData = { 5,
                          { kLeftEighthToDiagLargeUp25Seq0, kLeftEighthToDiagLargeUp25Seq1, kLeftEighthToDiagLargeUp25Seq2,
                            kLeftEighthToDiagLargeUp25Seq3, kLeftEighthToDiagLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToDiagLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeUp25Seq1 = {
        .clearance = { -32, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeUp25Seq2 = {
        .clearance = { -64, 0, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeUp25Seq3 = {
        .clearance = { -64, 32, 32, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeUp25Seq4 = {
        .clearance = { -96, 32, 40, 40, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_LARGE_UP25,
        .coordinates = { 0, 4, 0, 48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToDiagLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1471>,
        .lateralFactor = EvaluatorConst<-216>,
        .sequenceData = { 5,
                          { kRightEighthToDiagLargeUp25Seq0, kRightEighthToDiagLargeUp25Seq1, kRightEighthToDiagLargeUp25Seq2,
                            kRightEighthToDiagLargeUp25Seq3, kRightEighthToDiagLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeUp25Seq1 = {
        .clearance = { -32, 0, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeUp25Seq2 = {
        .clearance = { -32, 32, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeUp25Seq3 = {
        .clearance = { -64, 32, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeUp25Seq4 = {
        .clearance = { -96, 32, 32, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToOrthogonalLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_ORTHOGONAL_LARGE_UP25,
        .coordinates = { 4, 0, 0, 48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1471>,
        .lateralFactor = EvaluatorConst<216>,
        .sequenceData = { 5,
                          { kLeftEighthToOrthogonalLargeUp25Seq0, kLeftEighthToOrthogonalLargeUp25Seq1,
                            kLeftEighthToOrthogonalLargeUp25Seq2, kLeftEighthToOrthogonalLargeUp25Seq3,
                            kLeftEighthToOrthogonalLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeUp25Seq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeUp25Seq1 = {
        .clearance = { 0, 32, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeUp25Seq2 = {
        .clearance = { -32, 32, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeUp25Seq3 = {
        .clearance = { -32, 64, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeUp25Seq4 = {
        .clearance = { -32, 96, 32, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToOrthogonalLargeUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_ORTHOGONAL_LARGE_UP25,
        .coordinates = { 4, 1, 0, 48, -32, 96 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalLargeUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1471>,
        .lateralFactor = EvaluatorConst<-216>,
        .sequenceData = { 5,
                          { kRightEighthToOrthogonalLargeUp25Seq0, kRightEighthToOrthogonalLargeUp25Seq1,
                            kRightEighthToOrthogonalLargeUp25Seq2, kRightEighthToOrthogonalLargeUp25Seq3,
                            kRightEighthToOrthogonalLargeUp25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq1 = {
        .clearance = { -32, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq2 = {
        .clearance = { -64, 0, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq3 = {
        .clearance = { -64, -32, 24, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq4 = {
        .clearance = { -96, -32, 40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq5 = {
        .clearance = { -96, -64, 48, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLUp25Seq6 = {
        .clearance = { -128, -64, 56, 40, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagXLUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_X_L_UP25,
        .coordinates = { 0, 7, 0, 64, -128, -64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToDiagXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1984>,
        .lateralFactor = EvaluatorConst<294>,
        .sequenceData = { 7,
                          { kLeftEighthToDiagXLUp25Seq0, kLeftEighthToDiagXLUp25Seq1, kLeftEighthToDiagXLUp25Seq2,
                            kLeftEighthToDiagXLUp25Seq3, kLeftEighthToDiagXLUp25Seq4, kLeftEighthToDiagXLUp25Seq5,
                            kLeftEighthToDiagXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq1 = {
        .clearance = { -32, 0, 8, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq2 = {
        .clearance = { -64, 0, 24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq3 = {
        .clearance = { -64, 32, 24, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq4 = {
        .clearance = { -96, 32, 40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq5 = {
        .clearance = { -96, 64, 48, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLUp25Seq6 = {
        .clearance = { -128, 64, 56, 40, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagXLUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_X_L_UP25,
        .coordinates = { 0, 4, 0, 64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToDiagXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1984>,
        .lateralFactor = EvaluatorConst<-294>,
        .sequenceData = { 7,
                          { kRightEighthToDiagXLUp25Seq0, kRightEighthToDiagXLUp25Seq1, kRightEighthToDiagXLUp25Seq2,
                            kRightEighthToDiagXLUp25Seq3, kRightEighthToDiagXLUp25Seq4, kRightEighthToDiagXLUp25Seq5,
                            kRightEighthToDiagXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq1 = {
        .clearance = { -32, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq2 = {
        .clearance = { -32, 32, 0, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq3 = {
        .clearance = { -64, 32, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq4 = {
        .clearance = { -64, 64, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq5 = {
        .clearance = { -96, 64, 32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLUp25Seq6 = {
        .clearance = { -128, 64, 48, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToOrthogonalXLUp25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_ORTHOGONAL_X_L_UP25,
        .coordinates = { 4, 0, 0, 64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1984>,
        .lateralFactor = EvaluatorConst<294>,
        .sequenceData = { 7,
                          { kLeftEighthToOrthogonalXLUp25Seq0, kLeftEighthToOrthogonalXLUp25Seq1,
                            kLeftEighthToOrthogonalXLUp25Seq2, kLeftEighthToOrthogonalXLUp25Seq3,
                            kLeftEighthToOrthogonalXLUp25Seq4, kLeftEighthToOrthogonalXLUp25Seq5,
                            kLeftEighthToOrthogonalXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq1 = {
        .clearance = { 0, 32, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq2 = {
        .clearance = { -32, 32, 0, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq3 = {
        .clearance = { -32, 64, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq4 = {
        .clearance = { -64, 64, 16, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq5 = {
        .clearance = { -64, 96, 32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLUp25Seq6 = {
        .clearance = { -64, 128, 48, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToOrthogonalXLUp25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_ORTHOGONAL_X_L_UP25,
        .coordinates = { 4, 1, 0, 64, -64, 128 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalXLUp25,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up25, TrackPitch::up25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1984>,
        .lateralFactor = EvaluatorConst<-294>,
        .sequenceData = { 7,
                          { kRightEighthToOrthogonalXLUp25Seq0, kRightEighthToOrthogonalXLUp25Seq1,
                            kRightEighthToOrthogonalXLUp25Seq2, kRightEighthToOrthogonalXLUp25Seq3,
                            kRightEighthToOrthogonalXLUp25Seq4, kRightEighthToOrthogonalXLUp25Seq5,
                            kRightEighthToOrthogonalXLUp25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeDown25Seq0 = {
        .clearance = { 0, 0, -24, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeDown25Seq1 = {
        .clearance = { -32, 0, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeDown25Seq2 = {
        .clearance = { -64, 0, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeDown25Seq3 = {
        .clearance = { -64, -32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagLargeDown25Seq4 = {
        .clearance = { -96, -32, -48, 32, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_LARGE_DOWN25,
        .coordinates = { 0, 7, 0, -48, -96, -32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToDiagLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<299>,
        .lateralFactor = EvaluatorConst<368>,
        .sequenceData = { 5,
                          { kLeftEighthBankToDiagLargeDown25Seq0, kLeftEighthBankToDiagLargeDown25Seq1,
                            kLeftEighthBankToDiagLargeDown25Seq2, kLeftEighthBankToDiagLargeDown25Seq3,
                            kLeftEighthBankToDiagLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeDown25Seq0 = {
        .clearance = { 0, 0, -24, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeDown25Seq1 = {
        .clearance = { -32, 0, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeDown25Seq2 = {
        .clearance = { -64, 0, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeDown25Seq3 = {
        .clearance = { -64, 32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagLargeDown25Seq4 = {
        .clearance = { -96, 32, -48, 32, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_LARGE_DOWN25,
        .coordinates = { 0, 4, 0, -48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToDiagLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::turnBanked,
                   TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::right,
                        TrackRoll::right, 0 },
        .verticalFactor = EvaluatorConst<299>,
        .lateralFactor = EvaluatorConst<-368>,
        .sequenceData = { 5,
                          { kRightEighthBankToDiagLargeDown25Seq0, kRightEighthBankToDiagLargeDown25Seq1,
                            kRightEighthBankToDiagLargeDown25Seq2, kRightEighthBankToDiagLargeDown25Seq3,
                            kRightEighthBankToDiagLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeDown25Seq1 = {
        .clearance = { -32, 0, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeDown25Seq2 = {
        .clearance = { -32, 32, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeDown25Seq3 = {
        .clearance = { -64, 32, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalLargeDown25Seq4 = {
        .clearance = { -96, 32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_LARGE_DOWN25,
        .coordinates = { 4, 0, 0, -48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<420>,
        .lateralFactor = EvaluatorConst<262>,
        .sequenceData = { 5,
                          { kLeftEighthBankToOrthogonalLargeDown25Seq0, kLeftEighthBankToOrthogonalLargeDown25Seq1,
                            kLeftEighthBankToOrthogonalLargeDown25Seq2, kLeftEighthBankToOrthogonalLargeDown25Seq3,
                            kLeftEighthBankToOrthogonalLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeDown25Seq1 = {
        .clearance = { 0, 32, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeDown25Seq2 = {
        .clearance = { -32, 32, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeDown25Seq3 = {
        .clearance = { -32, 64, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalLargeDown25Seq4 = {
        .clearance = { -32, 96, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_LARGE_DOWN25,
        .coordinates = { 4, 1, 0, -48, -32, 96 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::turnBanked,
                   TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::right,
                        TrackRoll::right, 0 },
        .verticalFactor = EvaluatorConst<420>,
        .lateralFactor = EvaluatorConst<-262>,
        .sequenceData = { 5,
                          { kRightEighthBankToOrthogonalLargeDown25Seq0, kRightEighthBankToOrthogonalLargeDown25Seq1,
                            kRightEighthBankToOrthogonalLargeDown25Seq2, kRightEighthBankToOrthogonalLargeDown25Seq3,
                            kRightEighthBankToOrthogonalLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq0 = {
        .clearance = { 0, 0, -24, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq1 = {
        .clearance = { -32, 0, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq2 = {
        .clearance = { -64, 0, -40, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq3 = {
        .clearance = { -64, -32, -56, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq4 = {
        .clearance = { -96, -32, -64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq5 = {
        .clearance = { -96, -64, -64, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagXLDown25Seq6 = {
        .clearance = { -128, -64, -64, 32, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagXLDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_X_L_DOWN25,
        .coordinates = { 0, 7, 0, -64, -128, -64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToDiagXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<407>,
        .lateralFactor = EvaluatorConst<501>,
        .sequenceData = { 7,
                          { kLeftEighthBankToDiagXLDown25Seq0, kLeftEighthBankToDiagXLDown25Seq1,
                            kLeftEighthBankToDiagXLDown25Seq2, kLeftEighthBankToDiagXLDown25Seq3,
                            kLeftEighthBankToDiagXLDown25Seq4, kLeftEighthBankToDiagXLDown25Seq5,
                            kLeftEighthBankToDiagXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq0 = {
        .clearance = { 0, 0, -24, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq1 = {
        .clearance = { -32, 0, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq2 = {
        .clearance = { -64, 0, -40, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq3 = {
        .clearance = { -64, 32, -56, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq4 = {
        .clearance = { -96, 32, -64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq5 = {
        .clearance = { -96, 64, -64, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagXLDown25Seq6 = {
        .clearance = { -128, 64, -64, 32, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagXLDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_X_L_DOWN25,
        .coordinates = { 0, 4, 0, -64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToDiagXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::turnBanked,
                   TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::right,
                        TrackRoll::right, 0 },
        .verticalFactor = EvaluatorConst<407>,
        .lateralFactor = EvaluatorConst<-501>,
        .sequenceData = { 7,
                          { kRightEighthBankToDiagXLDown25Seq0, kRightEighthBankToDiagXLDown25Seq1,
                            kRightEighthBankToDiagXLDown25Seq2, kRightEighthBankToDiagXLDown25Seq3,
                            kRightEighthBankToDiagXLDown25Seq4, kRightEighthBankToDiagXLDown25Seq5,
                            kRightEighthBankToDiagXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq1 = {
        .clearance = { -32, 0, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq2 = {
        .clearance = { -32, 32, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq3 = {
        .clearance = { -64, 32, -40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq4 = {
        .clearance = { -64, 64, -48, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq5 = {
        .clearance = { -96, 64, -56, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalXLDown25Seq6 = {
        .clearance = { -128, 64, -64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalXLDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_X_L_DOWN25,
        .coordinates = { 4, 0, 0, -64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<573>,
        .lateralFactor = EvaluatorConst<356>,
        .sequenceData = { 7,
                          { kLeftEighthBankToOrthogonalXLDown25Seq0, kLeftEighthBankToOrthogonalXLDown25Seq1,
                            kLeftEighthBankToOrthogonalXLDown25Seq2, kLeftEighthBankToOrthogonalXLDown25Seq3,
                            kLeftEighthBankToOrthogonalXLDown25Seq4, kLeftEighthBankToOrthogonalXLDown25Seq5,
                            kLeftEighthBankToOrthogonalXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq1 = {
        .clearance = { 0, 32, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq2 = {
        .clearance = { -32, 32, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq3 = {
        .clearance = { -32, 64, -40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq4 = {
        .clearance = { -64, 64, -48, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq5 = {
        .clearance = { -64, 96, -56, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalXLDown25Seq6 = {
        .clearance = { -64, 128, -64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalXLDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_X_L_DOWN25,
        .coordinates = { 4, 1, 0, -64, -64, 128 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::turnBanked,
                   TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::right,
                        TrackRoll::right, 0 },
        .verticalFactor = EvaluatorConst<573>,
        .lateralFactor = EvaluatorConst<-356>,
        .sequenceData = { 7,
                          { kRightEighthBankToOrthogonalXLDown25Seq0, kRightEighthBankToOrthogonalXLDown25Seq1,
                            kRightEighthBankToOrthogonalXLDown25Seq2, kRightEighthBankToOrthogonalXLDown25Seq3,
                            kRightEighthBankToOrthogonalXLDown25Seq4, kRightEighthBankToOrthogonalXLDown25Seq5,
                            kRightEighthBankToOrthogonalXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToDiagLargeDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeDown25Seq1 = {
        .clearance = { -32, 0, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeDown25Seq2 = {
        .clearance = { -64, 0, -40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeDown25Seq3 = {
        .clearance = { -64, -32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagLargeDown25Seq4 = {
        .clearance = { -96, -32, -48, 40, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_LARGE_DOWN25,
        .coordinates = { 0, 7, 0, -48, -96, -32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToDiagLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1471>,
        .lateralFactor = EvaluatorConst<216>,
        .sequenceData = { 5,
                          { kLeftEighthToDiagLargeDown25Seq0, kLeftEighthToDiagLargeDown25Seq1,
                            kLeftEighthToDiagLargeDown25Seq2, kLeftEighthToDiagLargeDown25Seq3,
                            kLeftEighthToDiagLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToDiagLargeDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeDown25Seq1 = {
        .clearance = { -32, 0, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeDown25Seq2 = {
        .clearance = { -64, 0, -40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeDown25Seq3 = {
        .clearance = { -64, 32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagLargeDown25Seq4 = {
        .clearance = { -96, 32, -48, 40, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_LARGE_DOWN25,
        .coordinates = { 0, 4, 0, -48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToDiagLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1471>,
        .lateralFactor = EvaluatorConst<-216>,
        .sequenceData = { 5,
                          { kRightEighthToDiagLargeDown25Seq0, kRightEighthToDiagLargeDown25Seq1,
                            kRightEighthToDiagLargeDown25Seq2, kRightEighthToDiagLargeDown25Seq3,
                            kRightEighthToDiagLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeDown25Seq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeDown25Seq1 = {
        .clearance = { -32, 0, -16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeDown25Seq2 = {
        .clearance = { -32, 32, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeDown25Seq3 = {
        .clearance = { -64, 32, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalLargeDown25Seq4 = {
        .clearance = { -96, 32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToOrthogonalLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_ORTHOGONAL_LARGE_DOWN25,
        .coordinates = { 4, 0, 0, -48, -96, 32 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::leftLargeL, TrackCurve::leftLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1471>,
        .lateralFactor = EvaluatorConst<216>,
        .sequenceData = { 5,
                          { kLeftEighthToOrthogonalLargeDown25Seq0, kLeftEighthToOrthogonalLargeDown25Seq1,
                            kLeftEighthToOrthogonalLargeDown25Seq2, kLeftEighthToOrthogonalLargeDown25Seq3,
                            kLeftEighthToOrthogonalLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeDown25Seq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeDown25Seq1 = {
        .clearance = { 0, 32, -16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeDown25Seq2 = {
        .clearance = { -32, 32, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeDown25Seq3 = {
        .clearance = { -32, 64, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalLargeDown25Seq4 = {
        .clearance = { -32, 96, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToOrthogonalLargeDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_ORTHOGONAL_LARGE_DOWN25,
        .coordinates = { 4, 1, 0, -48, -32, 96 },
        .pieceLength = 130,
        .curveChain = { TrackCurve::rightLargeL, TrackCurve::rightLargeL },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalLargeDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1471>,
        .lateralFactor = EvaluatorConst<-216>,
        .sequenceData = { 5,
                          { kRightEighthToOrthogonalLargeDown25Seq0, kRightEighthToOrthogonalLargeDown25Seq1,
                            kRightEighthToOrthogonalLargeDown25Seq2, kRightEighthToOrthogonalLargeDown25Seq3,
                            kRightEighthToOrthogonalLargeDown25Seq4 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq1 = {
        .clearance = { -32, 0, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq2 = {
        .clearance = { -64, 0, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq3 = {
        .clearance = { -64, -32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq4 = {
        .clearance = { -96, -32, -64, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq5 = {
        .clearance = { -96, -64, -64, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToDiagXLDown25Seq6 = {
        .clearance = { -128, -64, -64, 40, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToDiagXLDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_DIAG_X_L_DOWN25,
        .coordinates = { 0, 7, 0, -64, -128, -64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToDiagXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1984>,
        .lateralFactor = EvaluatorConst<294>,
        .sequenceData = { 7,
                          { kLeftEighthToDiagXLDown25Seq0, kLeftEighthToDiagXLDown25Seq1, kLeftEighthToDiagXLDown25Seq2,
                            kLeftEighthToDiagXLDown25Seq3, kLeftEighthToDiagXLDown25Seq4, kLeftEighthToDiagXLDown25Seq5,
                            kLeftEighthToDiagXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq0 = {
        .clearance = { 0, 0, -16, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq1 = {
        .clearance = { -32, 0, -32, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq2 = {
        .clearance = { -64, 0, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq3 = {
        .clearance = { -64, 32, -48, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq4 = {
        .clearance = { -96, 32, -64, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq5 = {
        .clearance = { -96, 64, -64, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToDiagXLDown25Seq6 = {
        .clearance = { -128, 64, -64, 40, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToDiagXLDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_DIAG_X_L_DOWN25,
        .coordinates = { 0, 4, 0, -64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToDiagXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<1984>,
        .lateralFactor = EvaluatorConst<-294>,
        .sequenceData = { 7,
                          { kRightEighthToDiagXLDown25Seq0, kRightEighthToDiagXLDown25Seq1, kRightEighthToDiagXLDown25Seq2,
                            kRightEighthToDiagXLDown25Seq3, kRightEighthToDiagXLDown25Seq4, kRightEighthToDiagXLDown25Seq5,
                            kRightEighthToDiagXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq1 = {
        .clearance = { -32, 0, -16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq2 = {
        .clearance = { -32, 32, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq3 = {
        .clearance = { -64, 32, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq4 = {
        .clearance = { -64, 64, -40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq5 = {
        .clearance = { -96, 64, -56, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthToOrthogonalXLDown25Seq6 = {
        .clearance = { -128, 64, -64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthToOrthogonalXLDown25 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_TO_ORTHOGONAL_X_L_DOWN25,
        .coordinates = { 4, 0, 0, -64, -128, 64 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::leftLargeXL, TrackCurve::leftLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightEighthToOrthogonalXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1984>,
        .lateralFactor = EvaluatorConst<294>,
        .sequenceData = { 7,
                          { kLeftEighthToOrthogonalXLDown25Seq0, kLeftEighthToOrthogonalXLDown25Seq1,
                            kLeftEighthToOrthogonalXLDown25Seq2, kLeftEighthToOrthogonalXLDown25Seq3,
                            kLeftEighthToOrthogonalXLDown25Seq4, kLeftEighthToOrthogonalXLDown25Seq5,
                            kLeftEighthToOrthogonalXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq0 = {
        .clearance = { 0, 0, -8, 40, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq1 = {
        .clearance = { 0, 32, -16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq2 = {
        .clearance = { -32, 32, -24, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq3 = {
        .clearance = { -32, 64, -40, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq4 = {
        .clearance = { -64, 64, -40, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq5 = {
        .clearance = { -64, 96, -56, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthToOrthogonalXLDown25Seq6 = {
        .clearance = { -64, 128, -64, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthToOrthogonalXLDown25 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_TO_ORTHOGONAL_X_L_DOWN25,
        .coordinates = { 4, 1, 0, -64, -64, 128 },
        .pieceLength = 175,
        .curveChain = { TrackCurve::rightLargeXL, TrackCurve::rightLargeXL },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftEighthToOrthogonalXLDown25,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down25, TrackPitch::down25, TrackRoll::none, TrackRoll::none,
                        0 },
        .verticalFactor = EvaluatorConst<-1984>,
        .lateralFactor = EvaluatorConst<-294>,
        .sequenceData = { 7,
                          { kRightEighthToOrthogonalXLDown25Seq0, kRightEighthToOrthogonalXLDown25Seq1,
                            kRightEighthToOrthogonalXLDown25Seq2, kRightEighthToOrthogonalXLDown25Seq3,
                            kRightEighthToOrthogonalXLDown25Seq4, kRightEighthToOrthogonalXLDown25Seq5,
                            kRightEighthToOrthogonalXLDown25Seq6 } },
    };

    static constexpr SequenceDescriptor kDiagUp60ToLeftBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 64, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagUp60ToLeftBankedUp60Seq1 = {
        .clearance = { 0, 32, 0, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagUp60ToLeftBankedUp60Seq2 = {
        .clearance = { -32, 0, 0, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagUp60ToLeftBankedUp60Seq3 = {
        .clearance = { -32, 32, 32, 48, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagUp60ToLeftBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_UP60_TO_LEFT_BANKED_UP60,
        .coordinates = { 4, 4, 0, 64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagUp60ToRightBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::none, 0 },
        .sequenceData = { 4,
                          { kDiagUp60ToLeftBankedUp60Seq0, kDiagUp60ToLeftBankedUp60Seq1, kDiagUp60ToLeftBankedUp60Seq2,
                            kDiagUp60ToLeftBankedUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagUp60ToRightBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 64, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagUp60ToRightBankedUp60Seq1 = {
        .clearance = { 0, 32, 0, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagUp60ToRightBankedUp60Seq2 = {
        .clearance = { -32, 0, 0, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagUp60ToRightBankedUp60Seq3 = {
        .clearance = { -32, 32, 32, 48, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagUp60ToRightBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_UP60_TO_RIGHT_BANKED_UP60,
        .coordinates = { 4, 4, 0, 64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagUp60ToLeftBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::none,
                        0 },
        .sequenceData = { 4,
                          { kDiagUp60ToRightBankedUp60Seq0, kDiagUp60ToRightBankedUp60Seq1, kDiagUp60ToRightBankedUp60Seq2,
                            kDiagUp60ToRightBankedUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagLeftBankedUp60ToUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedUp60ToUp60Seq1 = {
        .clearance = { 0, 32, 0, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedUp60ToUp60Seq2 = {
        .clearance = { -32, 0, 0, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedUp60ToUp60Seq3 = {
        .clearance = { -32, 32, 32, 48, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagLeftBankedUp60ToUp60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_LEFT_BANKED_UP60_TO_UP60,
        .coordinates = { 4, 4, 0, 64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagRightBankedUp60ToUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::none, TrackRoll::left, 0 },
        .sequenceData = { 4,
                          { kDiagLeftBankedUp60ToUp60Seq0, kDiagLeftBankedUp60ToUp60Seq1, kDiagLeftBankedUp60ToUp60Seq2,
                            kDiagLeftBankedUp60ToUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagRightBankedUp60ToUp60Seq0 = {
        .clearance = { 0, 0, 0, 80, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedUp60ToUp60Seq1 = {
        .clearance = { 0, 32, 0, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedUp60ToUp60Seq2 = {
        .clearance = { -32, 0, 0, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedUp60ToUp60Seq3 = {
        .clearance = { -32, 32, 32, 48, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagRightBankedUp60ToUp60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_RIGHT_BANKED_UP60_TO_UP60,
        .coordinates = { 4, 4, 0, 64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagLeftBankedUp60ToUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::none, TrackRoll::right,
                        0 },
        .sequenceData = { 4,
                          { kDiagRightBankedUp60ToUp60Seq0, kDiagRightBankedUp60ToUp60Seq1, kDiagRightBankedUp60ToUp60Seq2,
                            kDiagRightBankedUp60ToUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagLeftBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 64, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedUp60Seq1 = {
        .clearance = { 0, 32, 0, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedUp60Seq2 = {
        .clearance = { -32, 0, 0, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedUp60Seq3 = {
        .clearance = { -32, 32, 24, 56, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagLeftBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_LEFT_BANKED_UP60,
        .coordinates = { 4, 4, 0, 64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagRightBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left, 0 },
        .sequenceData = { 4,
                          { kDiagLeftBankedUp60Seq0, kDiagLeftBankedUp60Seq1, kDiagLeftBankedUp60Seq2,
                            kDiagLeftBankedUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagRightBankedUp60Seq0 = {
        .clearance = { 0, 0, 0, 64, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedUp60Seq1 = {
        .clearance = { 0, 32, 0, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedUp60Seq2 = {
        .clearance = { -32, 0, 0, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedUp60Seq3 = {
        .clearance = { -32, 32, 24, 56, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagRightBankedUp60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_RIGHT_BANKED_UP60,
        .coordinates = { 4, 4, 0, 64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagLeftBankedUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::banked, TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .sequenceData = { 4,
                          { kDiagRightBankedUp60Seq0, kDiagRightBankedUp60Seq1, kDiagRightBankedUp60Seq2,
                            kDiagRightBankedUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagDown60ToLeftBankedDown60Seq0 = {
        .clearance = { 0, 0, -32, 48, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagDown60ToLeftBankedDown60Seq1 = {
        .clearance = { 0, 32, -64, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagDown60ToLeftBankedDown60Seq2 = {
        .clearance = { -32, 0, -64, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagDown60ToLeftBankedDown60Seq3 = {
        .clearance = { -32, 32, -64, 80, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagDown60ToLeftBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_DOWN60_TO_LEFT_BANKED_DOWN60,
        .coordinates = { 4, 4, 0, -64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagDown60ToRightBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::none,
                        0 },
        .sequenceData = { 4,
                          { kDiagDown60ToLeftBankedDown60Seq0, kDiagDown60ToLeftBankedDown60Seq1,
                            kDiagDown60ToLeftBankedDown60Seq2, kDiagDown60ToLeftBankedDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagDown60ToRightBankedDown60Seq0 = {
        .clearance = { 0, 0, -32, 48, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagDown60ToRightBankedDown60Seq1 = {
        .clearance = { 0, 32, -64, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagDown60ToRightBankedDown60Seq2 = {
        .clearance = { -32, 0, -64, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagDown60ToRightBankedDown60Seq3 = {
        .clearance = { -32, 32, -64, 80, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagDown60ToRightBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_DOWN60_TO_RIGHT_BANKED_DOWN60,
        .coordinates = { 4, 4, 0, -64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagDown60ToLeftBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right, TrackRoll::none,
                        0 },
        .sequenceData = { 4,
                          { kDiagDown60ToRightBankedDown60Seq0, kDiagDown60ToRightBankedDown60Seq1,
                            kDiagDown60ToRightBankedDown60Seq2, kDiagDown60ToRightBankedDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagLeftBankedDown60ToDown60Seq0 = {
        .clearance = { 0, 0, -32, 48, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedDown60ToDown60Seq1 = {
        .clearance = { 0, 32, -64, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedDown60ToDown60Seq2 = {
        .clearance = { -32, 0, -64, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedDown60ToDown60Seq3 = {
        .clearance = { -32, 32, -64, 64, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagLeftBankedDown60ToDown60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_LEFT_BANKED_DOWN60_TO_DOWN60,
        .coordinates = { 4, 4, 0, -64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagRightBankedDown60ToDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::none, TrackRoll::left,
                        0 },
        .sequenceData = { 4,
                          { kDiagLeftBankedDown60ToDown60Seq0, kDiagLeftBankedDown60ToDown60Seq1,
                            kDiagLeftBankedDown60ToDown60Seq2, kDiagLeftBankedDown60ToDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagRightBankedDown60ToDown60Seq0 = {
        .clearance = { 0, 0, -32, 48, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedDown60ToDown60Seq1 = {
        .clearance = { 0, 32, -64, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedDown60ToDown60Seq2 = {
        .clearance = { -32, 0, -64, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedDown60ToDown60Seq3 = {
        .clearance = { -32, 32, -64, 64, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagRightBankedDown60ToDown60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_RIGHT_BANKED_DOWN60_TO_DOWN60,
        .coordinates = { 4, 4, 0, -64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagLeftBankedDown60ToDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::none, TrackRoll::right,
                        0 },
        .sequenceData = { 4,
                          { kDiagRightBankedDown60ToDown60Seq0, kDiagRightBankedDown60ToDown60Seq1,
                            kDiagRightBankedDown60ToDown60Seq2, kDiagRightBankedDown60ToDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagLeftBankedDown60Seq0 = {
        .clearance = { 0, 0, -40, 56, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedDown60Seq1 = {
        .clearance = { 0, 32, -64, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedDown60Seq2 = {
        .clearance = { -32, 0, -64, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagLeftBankedDown60Seq3 = {
        .clearance = { -32, 32, -64, 64, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagLeftBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_LEFT_BANKED_DOWN60,
        .coordinates = { 4, 4, 0, -64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagRightBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .sequenceData = { 4,
                          { kDiagLeftBankedDown60Seq0, kDiagLeftBankedDown60Seq1, kDiagLeftBankedDown60Seq2,
                            kDiagLeftBankedDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kDiagRightBankedDown60Seq0 = {
        .clearance = { 0, 0, -40, 56, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedDown60Seq1 = {
        .clearance = { 0, 32, -64, 80, { 0b0100, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedDown60Seq2 = {
        .clearance = { -32, 0, -64, 80, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kDiagRightBankedDown60Seq3 = {
        .clearance = { -32, 32, -64, 64, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDDiagRightBankedDown60 = TrackElementDescriptor{
        .description = STR_DS_DIAG_RIGHT_BANKED_DOWN60,
        .coordinates = { 4, 4, 0, -64, -32, 32 },
        .pieceLength = 78,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::diagLeftBankedDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::banked },
        .definition = { TrackGroup::slopeSteepBanked, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .sequenceData = { 4,
                          { kDiagRightBankedDown60Seq0, kDiagRightBankedDown60Seq1, kDiagRightBankedDown60Seq2,
                            kDiagRightBankedDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagUp60Seq0 = {
        .clearance = { 0, 0, 0, 128, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagUp60Seq1 = {
        .clearance = { -32, 0, 48, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagUp60Seq2 = {
        .clearance = { -32, -32, 72, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagUp60Seq3 = {
        .clearance = { -64, -32, 120, 56, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_UP60,
        .coordinates = { 0, 7, 0, 160, -64, -32 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::leftLarge, TrackCurve::leftLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::rightEighthBankToDiagUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked,
                   TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<1565>,
        .lateralFactor = EvaluatorConst<593>,
        .sequenceData = { 4,
                          { kLeftEighthBankToDiagUp60Seq0, kLeftEighthBankToDiagUp60Seq1, kLeftEighthBankToDiagUp60Seq2,
                            kLeftEighthBankToDiagUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagUp60Seq0 = {
        .clearance = { 0, 0, 0, 128, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagUp60Seq1 = {
        .clearance = { -32, 0, 48, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagUp60Seq2 = {
        .clearance = { -32, 32, 72, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagUp60Seq3 = {
        .clearance = { -64, 32, 120, 56, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_UP60,
        .coordinates = { 0, 4, 0, 160, -64, 32 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::rightLarge, TrackCurve::rightLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::leftEighthBankToDiagUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked,
                   TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<1565>,
        .lateralFactor = EvaluatorConst<-593>,
        .sequenceData = { 4,
                          { kRightEighthBankToDiagUp60Seq0, kRightEighthBankToDiagUp60Seq1, kRightEighthBankToDiagUp60Seq2,
                            kRightEighthBankToDiagUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalUp60Seq0 = {
        .clearance = { 0, 0, 0, 72, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalUp60Seq1 = {
        .clearance = { -32, 0, 8, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalUp60Seq2 = {
        .clearance = { -32, 32, 32, 120, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalUp60Seq3 = {
        .clearance = { -64, 32, 72, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalUp60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_UP60,
        .coordinates = { 4, 0, 0, 160, -64, 32 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::leftLarge, TrackCurve::leftLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked,
                   TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up60, TrackPitch::up60, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<678>,
        .lateralFactor = EvaluatorConst<1369>,
        .sequenceData = { 4,
                          { kLeftEighthBankToOrthogonalUp60Seq0, kLeftEighthBankToOrthogonalUp60Seq1,
                            kLeftEighthBankToOrthogonalUp60Seq2, kLeftEighthBankToOrthogonalUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalUp60Seq0 = {
        .clearance = { 0, 0, 0, 72, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalUp60Seq1 = {
        .clearance = { 0, 32, 8, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalUp60Seq2 = {
        .clearance = { -32, 32, 32, 120, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalUp60Seq3 = {
        .clearance = { -32, 64, 72, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalUp60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_UP60,
        .coordinates = { 4, 1, 0, 160, -32, 64 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::rightLarge, TrackCurve::rightLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalUp60,
        .flags = { TrackElementFlag::up, TrackElementFlag::turnRight, TrackElementFlag::turnBanked, TrackElementFlag::banked,
                   TrackElementFlag::isSteepUp },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::up60, TrackPitch::up60, TrackRoll::right, TrackRoll::right,
                        0 },
        .verticalFactor = EvaluatorConst<678>,
        .lateralFactor = EvaluatorConst<-1369>,
        .sequenceData = { 4,
                          { kRightEighthBankToOrthogonalUp60Seq0, kRightEighthBankToOrthogonalUp60Seq1,
                            kRightEighthBankToOrthogonalUp60Seq2, kRightEighthBankToOrthogonalUp60Seq3 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToDiagDown60Seq0 = {
        .clearance = { 0, 0, -88, 104, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagDown60Seq1 = {
        .clearance = { -32, 0, -128, 120, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagDown60Seq2 = {
        .clearance = { -32, -32, -152, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToDiagDown60Seq3 = {
        .clearance = { -64, -32, -160, 72, { 0b0001, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToDiagDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_DIAG_DOWN60,
        .coordinates = { 0, 7, 0, -160, -64, -32 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::leftLarge, TrackCurve::leftLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::rightEighthBankToDiagDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<678>,
        .lateralFactor = EvaluatorConst<1369>,
        .sequenceData = { 4,
                          { kLeftEighthBankToDiagDown60Seq0, kLeftEighthBankToDiagDown60Seq1, kLeftEighthBankToDiagDown60Seq2,
                            kLeftEighthBankToDiagDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToDiagDown60Seq0 = {
        .clearance = { 0, 0, -88, 104, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagDown60Seq1 = {
        .clearance = { -32, 0, -128, 120, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagDown60Seq2 = {
        .clearance = { -32, 32, -152, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToDiagDown60Seq3 = {
        .clearance = { -64, 32, -160, 72, { 0b0010, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToDiagDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_DIAG_DOWN60,
        .coordinates = { 0, 4, 0, -160, -64, 32 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::rightLarge, TrackCurve::rightLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::leftEighthBankToDiagDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::turnBanked,
                   TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .verticalFactor = EvaluatorConst<678>,
        .lateralFactor = EvaluatorConst<-1369>,
        .sequenceData = { 4,
                          { kRightEighthBankToDiagDown60Seq0, kRightEighthBankToDiagDown60Seq1,
                            kRightEighthBankToDiagDown60Seq2, kRightEighthBankToDiagDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalDown60Seq0 = {
        .clearance = { 0, 0, -40, 56, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalDown60Seq1 = {
        .clearance = { -32, 0, -88, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalDown60Seq2 = {
        .clearance = { -32, 32, -112, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftEighthBankToOrthogonalDown60Seq3 = {
        .clearance = { -64, 32, -160, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftEighthBankToOrthogonalDown60 = TrackElementDescriptor{
        .description = STR_DS_LEFT_EIGHTH_BANK_TO_ORTHOGONAL_DOWN60,
        .coordinates = { 4, 0, 0, -160, -64, 32 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::leftLarge, TrackCurve::leftLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::rightEighthBankToOrthogonalDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnLeft, TrackElementFlag::turnBanked, TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down60, TrackPitch::down60, TrackRoll::left, TrackRoll::left,
                        0 },
        .verticalFactor = EvaluatorConst<1565>,
        .lateralFactor = EvaluatorConst<593>,
        .sequenceData = { 4,
                          { kLeftEighthBankToOrthogonalDown60Seq0, kLeftEighthBankToOrthogonalDown60Seq1,
                            kLeftEighthBankToOrthogonalDown60Seq2, kLeftEighthBankToOrthogonalDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalDown60Seq0 = {
        .clearance = { 0, 0, -40, 56, { 0b1101, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalDown60Seq1 = {
        .clearance = { 0, 32, -88, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalDown60Seq2 = {
        .clearance = { -32, 32, -112, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightEighthBankToOrthogonalDown60Seq3 = {
        .clearance = { -32, 64, -160, 128, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightEighthBankToOrthogonalDown60 = TrackElementDescriptor{
        .description = STR_DS_RIGHT_EIGHTH_BANK_TO_ORTHOGONAL_DOWN60,
        .coordinates = { 4, 1, 0, -160, -32, 64 },
        .pieceLength = 183,
        .curveChain = { TrackCurve::rightLarge, TrackCurve::rightLarge },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::leftEighthBankToOrthogonalDown60,
        .flags = { TrackElementFlag::down, TrackElementFlag::turnRight, TrackElementFlag::turnBanked,
                   TrackElementFlag::banked },
        .definition = { TrackGroup::outwardBankedHill, TrackPitch::down60, TrackPitch::down60, TrackRoll::right,
                        TrackRoll::right, 0 },
        .verticalFactor = EvaluatorConst<1565>,
        .lateralFactor = EvaluatorConst<-593>,
        .sequenceData = { 4,
                          { kRightEighthBankToOrthogonalDown60Seq0, kRightEighthBankToOrthogonalDown60Seq1,
                            kRightEighthBankToOrthogonalDown60Seq2, kRightEighthBankToOrthogonalDown60Seq3 } },
    };

    static constexpr SequenceDescriptor kLeftOverbankedTurnSeq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOverbankedTurnSeq1 = {
        .clearance = { -32, 0, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOverbankedTurnSeq2 = {
        .clearance = { -32, -32, 16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOverbankedTurnSeq3 = {
        .clearance = { -64, -32, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftOverbankedTurnSeq4 = {
        .clearance = { -64, -64, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftOverbankedTurn = TrackElementDescriptor{
        .description = STR_DS_LEFT_OVERBANKED_TURN,
        .coordinates = { 0, 3, 0, 0, -64, -64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::rightOverbankedTurn,
        .flags = { TrackElementFlag::turnLeft, TrackElementFlag::banked },
        .definition = { TrackGroup::overbankedTurn, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none, 0 },
        .verticalFactor = EvaluatorConst<70>,
        .lateralFactor = EvaluatorConst<132>,
        .sequenceData = { 5,
                          { kLeftOverbankedTurnSeq0, kLeftOverbankedTurnSeq1, kLeftOverbankedTurnSeq2, kLeftOverbankedTurnSeq3,
                            kLeftOverbankedTurnSeq4 } },
    };

    static constexpr SequenceDescriptor kRightOverbankedTurnSeq0 = {
        .clearance = { 0, 0, 0, 48, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOverbankedTurnSeq1 = {
        .clearance = { -32, 0, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOverbankedTurnSeq2 = {
        .clearance = { -32, 32, 16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOverbankedTurnSeq3 = {
        .clearance = { -64, 32, 8, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightOverbankedTurnSeq4 = {
        .clearance = { -64, 64, 0, 48, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightOverbankedTurn = TrackElementDescriptor{
        .description = STR_DS_RIGHT_OVERBANKED_TURN,
        .coordinates = { 0, 1, 0, 0, -64, 64 },
        .pieceLength = 163,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 327680,
        .mirrorElement = TrackElemType::leftOverbankedTurn,
        .flags = { TrackElementFlag::turnRight, TrackElementFlag::banked },
        .definition = { TrackGroup::overbankedTurn, TrackPitch::none, TrackPitch::none, TrackRoll::none, TrackRoll::none, 0 },
        .verticalFactor = EvaluatorConst<70>,
        .lateralFactor = EvaluatorConst<-132>,
        .sequenceData = { 5,
                          { kRightOverbankedTurnSeq0, kRightOverbankedTurnSeq1, kRightOverbankedTurnSeq2,
                            kRightOverbankedTurnSeq3, kRightOverbankedTurnSeq4 } },
    };

} // namespace OpenRCT2::TrackMetadata
