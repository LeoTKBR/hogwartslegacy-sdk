#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorFollowTargetRotationSpring : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FVector2D DeadspotRangeDegrees{}; // 0x1B8
        FVector2D TargetSpeedRange{}; // 0x1C0
        float Frequency{}; // 0x1C8
        float DampingRatio{}; // 0x1CC
        bool bAffectYaw{}; // 0x1D0
        bool bAffectPitch{}; // 0x1D1
        bool bUseSubstepping{}; // 0x1D2
        uint8 padding_1[0x1]{}; // 0x1D3
        float MaxTimeStep{}; // 0x1D4
        uint8 padding_2[0x40]{}; // 0x1D8

        // Functions.
    };


}
