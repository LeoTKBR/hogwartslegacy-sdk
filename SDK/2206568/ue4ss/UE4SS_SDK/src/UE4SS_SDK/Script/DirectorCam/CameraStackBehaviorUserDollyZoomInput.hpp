#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorDollyZoom.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1E8
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserDollyZoomInput : public WSDK::UCameraStackBehaviorDollyZoom
    {
    public:
        // Properties.
        float ZoomSpeed{}; // 0x1E8
        uint8 padding_1[0x4]{}; // 0x1EC
        UCurveFloat* InputMappingCurve{}; // 0x1F0
        float MinGamepadInputForAcceleration{}; // 0x1F8
        float AccelerationSpeedFactor{}; // 0x1FC
        float AccelerationEaseSpeed{}; // 0x200
        float DecelerationEaseSpeed{}; // 0x204
        float FilterFrequency{}; // 0x208
        float FilterDampingRatio{}; // 0x20C
        FCameraOptionName SensitivityOptionName{}; // 0x210
        FCameraOptionName AccelerationOptionName{}; // 0x218
        FCameraOptionName FilteringOptionName{}; // 0x220
        FCameraOptionName SwitchRollAndZoomInputOptionName{}; // 0x228
        uint8 padding_2[0x38]{}; // 0x230

        // Functions.
    };


}
