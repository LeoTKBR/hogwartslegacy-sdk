#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorSteerAroundCorners : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float RotationSpeed{}; // 0x1B8
        float BlendExponent{}; // 0x1BC
        FRuntimeFloatCurve SpeedToWeightCurve{}; // 0x1C0
        float AccelerationEaseSpeed{}; // 0x248
        float DecelerationEaseSpeed{}; // 0x24C
        FCameraOptionName SpeedOptionName{}; // 0x250
        uint8 padding_1[0x18]{}; // 0x258

        // Functions.
    };


}
