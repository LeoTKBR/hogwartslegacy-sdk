#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x898 (unaligned: 0x898, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_MountFlightDynamics : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float LiftConstant{}; // 0x30
        float DragConstantParallel{}; // 0x34
        float DragConstantPerpendicular{}; // 0x38
        float Thrust{}; // 0x3C
        FRuntimeFloatCurve SpeedToThrustCurve{}; // 0x40
        FRuntimeFloatCurve SpeedToMaxThrustCurve{}; // 0xC8
        float LiftDeltaFromAngleCompensationVerticalWhenAscending{}; // 0x150
        float LiftDeltaFromAngleCompensationHorizontalWhenAscending{}; // 0x154
        float LiftDeltaFromAngleCompensationVerticalWhenDescending{}; // 0x158
        float LiftDeltaFromAngleCompensationHorizontalWhenDescending{}; // 0x15C
        float LiftDeltaFromSpeedCompensationVertical{}; // 0x160
        uint8 padding_1[0x4]{}; // 0x164
        FRuntimeFloatCurve PitchToLiftDeltaFromSpeedCompensationCurve{}; // 0x168
        float LiftDeltaFromSpeedBaseSpeed{}; // 0x1F0
        float BrakingStiffness{}; // 0x1F4
        float MaxBrakingMagnitude{}; // 0x1F8
        uint8 padding_2[0x4]{}; // 0x1FC
        FRuntimeFloatCurve DistanceAboveHeightLimitToDownForceCurve{}; // 0x200
        FRuntimeFloatCurve DesiredYawDeltaToRollCurve{}; // 0x288
        FRuntimeFloatCurve RollToYawRateFactorCurve{}; // 0x310
        float MaxRollDegrees{}; // 0x398
        float MaxPitchDegreesUp{}; // 0x39C
        float MaxPitchDegreesDown{}; // 0x3A0
        float MaxTurnRate{}; // 0x3A4
        FRuntimeFloatCurve RollToMaxPitchUpCurve{}; // 0x3A8
        FRuntimeFloatCurve RollToMaxPitchDownCurve{}; // 0x430
        FRotator AngularStiffness{}; // 0x4B8
        FRotator AngularDampingRatio{}; // 0x4C4
        FRuntimeFloatCurve SpeedToRollSensitivityCurve{}; // 0x4D0
        FRuntimeFloatCurve SpeedToPitchSensitivityCurve{}; // 0x558
        float HoverGaitDragConstantParallelMultiplier{}; // 0x5E0
        float HoverGaitDragConstantPerpendicularMultiplier{}; // 0x5E4
        float HoverGaitDragBlendInTime{}; // 0x5E8
        uint8 padding_3[0x4]{}; // 0x5EC
        FRuntimeFloatCurve HoverGaitWingPhaseToYawStiffnessMultiplierCurve{}; // 0x5F0
        FRuntimeFloatCurve HoverGaitWingPhaseToYawDragCurve{}; // 0x678
        FRuntimeFloatCurve HoverGaitWingPhaseToThrustMultiplierForwardCurve{}; // 0x700
        FRuntimeFloatCurve HoverGaitWingPhaseToThrustMultiplierUpCurve{}; // 0x788
        FRuntimeFloatCurve HoverGaitWingPhaseToThrustMultiplierDownCurve{}; // 0x810

        // Functions.
    };


}
