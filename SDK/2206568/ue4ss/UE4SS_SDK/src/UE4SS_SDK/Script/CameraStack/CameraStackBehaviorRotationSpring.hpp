#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraOptionName.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRotationSpring : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float Frequency{}; // 0x1B8
        float DampingRatio{}; // 0x1BC
        FCameraOptionName FilteringAmountOptionName{}; // 0x1C0
        uint8 padding_1[0x30]{}; // 0x1C8

        // Functions.
    };


}
