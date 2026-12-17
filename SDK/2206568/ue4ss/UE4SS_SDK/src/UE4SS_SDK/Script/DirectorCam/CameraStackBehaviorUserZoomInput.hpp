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
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserZoomInput : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float ZoomSpeed{}; // 0x1B8
        uint8 padding_1[0x4]{}; // 0x1BC
        UCurveFloat* InputMappingCurve{}; // 0x1C0
        float MinGamepadInputForAcceleration{}; // 0x1C8
        float AccelerationSpeedFactor{}; // 0x1CC
        float AccelerationEaseSpeed{}; // 0x1D0
        float DecelerationEaseSpeed{}; // 0x1D4
        float FilterFrequency{}; // 0x1D8
        float FilterDampingRatio{}; // 0x1DC
        FCameraOptionName SensitivityOptionName{}; // 0x1E0
        FCameraOptionName AccelerationOptionName{}; // 0x1E8
        FCameraOptionName FilteringOptionName{}; // 0x1F0
        FCameraOptionName SwitchRollAndZoomInputOptionName{}; // 0x1F8
        uint8 padding_2[0x38]{}; // 0x200

        // Functions.
    };


}
