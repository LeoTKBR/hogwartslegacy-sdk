#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorRotationLag : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float LagSpeed{}; // 0x1B8
        bool bLagPreviousBehaviorOnly{}; // 0x1BC
        bool bAffectsYaw{}; // 0x1BD
        bool bAffectsPitch{}; // 0x1BE
        bool bAffectsRoll{}; // 0x1BF
        bool bUseSubstepping{}; // 0x1C0
        uint8 padding_1[0x3]{}; // 0x1C1
        float MaxTimeStep{}; // 0x1C4
        uint8 padding_2[0x40]{}; // 0x1C8

        // Functions.
    };


}
