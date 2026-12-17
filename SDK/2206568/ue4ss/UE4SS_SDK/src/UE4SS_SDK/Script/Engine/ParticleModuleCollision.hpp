#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleCollisionComplete.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleCollisionBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleCollision : public WSDK::UParticleModuleCollisionBase
    {
    public:
        // Properties.
        FRawDistributionVector DampingFactor{}; // 0x30
        FRawDistributionVector DampingFactorRotation{}; // 0x78
        FRawDistributionFloat MaxCollisions{}; // 0xC0
        TEnumAsByte<EParticleCollisionComplete> CollisionCompletionOption{}; // 0xF0
        uint8 padding_1[0x7]{}; // 0xF1
        TArray<TEnumAsByte<EObjectTypeQuery>> CollisionTypes{}; // 0xF8
        uint8 padding_2[0x8]{}; // 0x108
        uint8 bApplyPhysics : 1{}; // 0x110 (0x1)
        uint8 bIgnoreTriggerVolumes : 1{}; // 0x110 (0x2)
        uint8 padding_3 : 1{}; // 0x110 (0x4)
        uint8 padding_4 : 1{}; // 0x110 (0x8)
        uint8 padding_5 : 1{}; // 0x110 (0x10)
        uint8 padding_6 : 1{}; // 0x110 (0x20)
        uint8 padding_7 : 1{}; // 0x110 (0x40)
        uint8 padding_8 : 1{}; // 0x110 (0x80)
        uint8 padding_9[0x7]{}; // 0x111
        FRawDistributionFloat ParticleMass{}; // 0x118
        float DirScalar{}; // 0x148
        uint8 bPawnsDoNotDecrementCount : 1{}; // 0x14C (0x1)
        uint8 bOnlyVerticalNormalsDecrementCount : 1{}; // 0x14C (0x2)
        uint8 padding_10 : 1{}; // 0x14C (0x4)
        uint8 padding_11 : 1{}; // 0x14C (0x8)
        uint8 padding_12 : 1{}; // 0x14C (0x10)
        uint8 padding_13 : 1{}; // 0x14C (0x20)
        uint8 padding_14 : 1{}; // 0x14C (0x40)
        uint8 padding_15 : 1{}; // 0x14C (0x80)
        uint8 padding_16[0x3]{}; // 0x14D
        float VerticalFudgeFactor{}; // 0x150
        uint8 padding_17[0x4]{}; // 0x154
        FRawDistributionFloat DelayAmount{}; // 0x158
        uint8 bDropDetail : 1{}; // 0x188 (0x1)
        uint8 bCollideOnlyIfVisible : 1{}; // 0x188 (0x2)
        uint8 bIgnoreSourceActor : 1{}; // 0x188 (0x4)
        uint8 padding_18 : 1{}; // 0x188 (0x8)
        uint8 padding_19 : 1{}; // 0x188 (0x10)
        uint8 padding_20 : 1{}; // 0x188 (0x20)
        uint8 padding_21 : 1{}; // 0x188 (0x40)
        uint8 padding_22 : 1{}; // 0x188 (0x80)
        uint8 padding_23[0x3]{}; // 0x189
        float MaxCollisionDistance{}; // 0x18C

        // Functions.
    };


}
