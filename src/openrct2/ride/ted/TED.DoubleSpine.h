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

    static constexpr SequenceDescriptor kLeftZeroGStallSeq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftZeroGStallSeq1 = {
        .clearance = { -32, 0, 8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftZeroGStallSeq2 = {
        .clearance = { -64, 0, 16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftZeroGStallSeq3 = {
        .clearance = { -96, 0, 16, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftZeroGStallSeq4 = {
        .clearance = { -128, 0, 16, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftZeroGStallSeq5 = {
        .clearance = { -160, 0, 8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kLeftZeroGStallSeq6 = {
        .clearance = { -192, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDLeftZeroGStall = TrackElementDescriptor{
        .description = STR_DS_LEFT_ZERO_G_STALL,
        .coordinates = { 0, 0, 0, 0, -192, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::rightZeroGStall,
        .flags = { TrackElementFlag::up, TrackElementFlag::down, TrackElementFlag::normalToInversion,
                   TrackElementFlag::inversionToNormal },
        .definition = { TrackGroup::zeroGStall, TrackPitch::down25, TrackPitch::up25, TrackRoll::none, TrackRoll::none, 0 },
        .sequenceData = { 7,
                          { kLeftZeroGStallSeq0, kLeftZeroGStallSeq1, kLeftZeroGStallSeq2, kLeftZeroGStallSeq3,
                            kLeftZeroGStallSeq4, kLeftZeroGStallSeq5, kLeftZeroGStallSeq6 } },
    };

    static constexpr SequenceDescriptor kRightZeroGStallSeq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightZeroGStallSeq1 = {
        .clearance = { -32, 0, 8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightZeroGStallSeq2 = {
        .clearance = { -64, 0, 16, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightZeroGStallSeq3 = {
        .clearance = { -96, 0, 16, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightZeroGStallSeq4 = {
        .clearance = { -128, 0, 16, 32, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightZeroGStallSeq5 = {
        .clearance = { -160, 0, 8, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kRightZeroGStallSeq6 = {
        .clearance = { -192, 0, 0, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDRightZeroGStall = TrackElementDescriptor{
        .description = STR_DS_RIGHT_ZERO_G_STALL,
        .coordinates = { 0, 0, 0, 0, -192, 0 },
        .pieceLength = 255,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 458752,
        .mirrorElement = TrackElemType::leftZeroGStall,
        .flags = { TrackElementFlag::up, TrackElementFlag::down, TrackElementFlag::normalToInversion,
                   TrackElementFlag::inversionToNormal },
        .definition = { TrackGroup::zeroGStall, TrackPitch::down25, TrackPitch::up25, TrackRoll::none, TrackRoll::none, 0 },
        .sequenceData = { 7,
                          { kRightZeroGStallSeq0, kRightZeroGStallSeq1, kRightZeroGStallSeq2, kRightZeroGStallSeq3,
                            kRightZeroGStallSeq4, kRightZeroGStallSeq5, kRightZeroGStallSeq6 } },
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
        .clearance = { 0, 0, -64, 72, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq1 = {
        .clearance = { -32, 0, -96, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq2 = {
        .clearance = { -64, 0, -112, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlDown90ToFlatSeq3 = {
        .clearance = { -96, 0, -112, 40, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlDown90ToFlat = TrackElementDescriptor{
        .description = STR_DS_XL_DOWN90_TO_FLAT,
        .coordinates = { 0, 0, 0, -112, -96, 0 },
        .pieceLength = 176,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::xlDown90ToFlat,
        .flags = { TrackElementFlag::down },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::none, TrackPitch::down90, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 4, { kXlDown90ToFlatSeq0, kXlDown90ToFlatSeq1, kXlDown90ToFlatSeq2, kXlDown90ToFlatSeq3 } },
    };

    static constexpr SequenceDescriptor kXlFlatToUp90Seq0 = {
        .clearance = { 0, 0, 0, 40, { 0b1111, 0 }, {} },
        .flags = { SequenceFlag::hasHeightMarker },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq1 = {
        .clearance = { -32, 0, 0, 56, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq2 = {
        .clearance = { -64, 0, 16, 104, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    static constexpr SequenceDescriptor kXlFlatToUp90Seq3 = {
        .clearance = { -96, 0, 48, 72, { 0b1111, 0 }, {} },
        .blockedSegments = { { kSegmentsAll, kSegmentsAll, kSegmentsAll } },
    };
    constexpr auto kTEDXlFlatToUp90 = TrackElementDescriptor{
        .description = STR_DS_XL_FLAT_TO_UP90,
        .coordinates = { 0, 0, 0, 112, -64, 0 },
        .pieceLength = 176,
        .curveChain = { TrackCurve::none, TrackCurve::none },
        .priceModifier = 262144,
        .mirrorElement = TrackElemType::xlFlatToUp90,
        .flags = { TrackElementFlag::up },
        .definition = { TrackGroup::slopeVerticalLarge, TrackPitch::up90, TrackPitch::none, TrackRoll::none, TrackRoll::none,
                        0 },
        .sequenceData = { 4, { kXlFlatToUp90Seq0, kXlFlatToUp90Seq1, kXlFlatToUp90Seq2, kXlFlatToUp90Seq3 } },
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

} // namespace OpenRCT2::TrackMetadata
