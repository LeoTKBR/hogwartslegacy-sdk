#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1B8
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRotateTowards : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bRotateYaw{}; // 0x1B8
        bool bRotatePitch{}; // 0x1B9
        bool bRotateRoll{}; // 0x1BA
        uint8 padding_1[0x1]{}; // 0x1BB
        FRotator TargetRotation{}; // 0x1BC
        float RotationSpeed{}; // 0x1C8
        uint8 padding_2[0x4]{}; // 0x1CC
        UCurveFloat* AngleToRotationSpeed{}; // 0x1D0
        uint8 padding_3[0x18]{}; // 0x1D8

        // Functions.
    };


}
