#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserMoveInput : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bMoveCameraBoomRelativeToArm{}; // 0x1B8
        uint8 padding_1[0x3]{}; // 0x1B9
        float DollyTruckSpeed{}; // 0x1BC
        float PedestalSpeed{}; // 0x1C0
        bool bDollyInLocalSpace{}; // 0x1C4
        bool bTruckInLocalSpace{}; // 0x1C5
        bool bPedestalInLocalSpace{}; // 0x1C6
        uint8 padding_2[0x1]{}; // 0x1C7
        UCurveFloat* InputMappingCurve{}; // 0x1C8
        float MinGamepadInputForAcceleration{}; // 0x1D0
        float AccelerationSpeedFactor{}; // 0x1D4
        float AccelerationEaseSpeed{}; // 0x1D8
        float DecelerationEaseSpeed{}; // 0x1DC
        float FilterFrequency{}; // 0x1E0
        float FilterDampingRatio{}; // 0x1E4
        FCameraOptionName SensitivityOptionName{}; // 0x1E8
        FCameraOptionName AccelerationOptionName{}; // 0x1F0
        FCameraOptionName PedestalSensitivityOptionName{}; // 0x1F8
        FCameraOptionName PedestalAccelerationOptionName{}; // 0x200
        FCameraOptionName FilteringOptionName{}; // 0x208
        FCameraOptionName DollyInLocalSpaceOptionName{}; // 0x210
        FCameraOptionName TruckInLocalSpaceOptionName{}; // 0x218
        FCameraOptionName PedestalInLocalSpaceOptionName{}; // 0x220
        uint8 padding_3[0x98]{}; // 0x228

        // Functions.
    };


}
