#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRotationLagSpringAttached : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float YawAmount{}; // 0x1B8
        float PitchAmount{}; // 0x1BC
        float RollAmount{}; // 0x1C0
        float MaxYawSpeed{}; // 0x1C4
        float MaxPitchSpeed{}; // 0x1C8
        float MaxRollSpeed{}; // 0x1CC
        float DamperHalflife{}; // 0x1D0
        float SpringHalflife{}; // 0x1D4
        uint8 padding_1[0x68]{}; // 0x1D8

        // Functions.
    };


}
