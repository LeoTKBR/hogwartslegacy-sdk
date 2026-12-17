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
    class RC_UE4SS_SDK_API UCameraStackBehaviorUserNudgingInput : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float MaxYaw{}; // 0x1B8
        float MaxPitch{}; // 0x1BC
        float SmoothingFrequency{}; // 0x1C0
        float SmoothingDampingRatio{}; // 0x1C4
        UCurveFloat* InputMappingCurve{}; // 0x1C8
        FCameraOptionName InvertXOptionName{}; // 0x1D0
        FCameraOptionName InvertYOptionName{}; // 0x1D8
        FCameraOptionName AimingSwitchOptionName{}; // 0x1E0
        uint8 padding_1[0x50]{}; // 0x1E8

        // Functions.
    };


}
