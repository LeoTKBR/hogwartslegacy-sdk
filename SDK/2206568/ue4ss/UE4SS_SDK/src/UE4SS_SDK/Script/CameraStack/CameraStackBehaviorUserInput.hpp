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
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserInput : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float YawSpeed{}; // 0x1B8
        float DefaultPitchSpeed{}; // 0x1BC
        UCurveFloat* PitchToPitchSpeedPositive{}; // 0x1C0
        UCurveFloat* PitchToPitchSpeedNegative{}; // 0x1C8
        float DefaultPitch{}; // 0x1D0
        uint8 padding_1[0x4]{}; // 0x1D4
        UCurveFloat* InputMappingCurve{}; // 0x1D8
        float MinGamepadInputForAcceleration{}; // 0x1E0
        float AccelerationSpeedFactor{}; // 0x1E4
        float AccelerationEaseSpeed{}; // 0x1E8
        float DecelerationEaseSpeed{}; // 0x1EC
        float ResetTime{}; // 0x1F0
        uint8 padding_2[0x4]{}; // 0x1F4
        UCurveFloat* ResetCurve{}; // 0x1F8
        FCameraOptionName InvertXOptionName{}; // 0x200
        FCameraOptionName InvertYOptionName{}; // 0x208
        FCameraOptionName SensitivityOptionName{}; // 0x210
        FCameraOptionName AccelerationOptionName{}; // 0x218
        FCameraOptionName AimingSwitchOptionName{}; // 0x220
        bool bSwapCameraSticks{}; // 0x228
        uint8 padding_3[0x37]{}; // 0x229

        // Functions.
    };


}
