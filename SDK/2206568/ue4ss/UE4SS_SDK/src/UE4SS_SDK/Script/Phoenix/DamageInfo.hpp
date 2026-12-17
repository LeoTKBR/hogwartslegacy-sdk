#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiVfx.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class ASpellTool;
    class UAblReactionData;
    class UInteractionArchitectAsset;
    class UPrimitiveComponent;

    // Super Size: 0x0
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDamageInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C8;
        }

        FDamageInfo& operator=(const FDamageInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Amount{}; // 0x0
        bool bIsCritical{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        FHitResult HitResult{}; // 0x8
        FGameplayTagContainer MunitionTagContainer{}; // 0x90
        TArray<UInteractionArchitectAsset*> MunitionDataAssets{}; // 0xB0
        AActor* TargetActor{}; // 0xC0
        AActor* DestinationActor{}; // 0xC8
        UPrimitiveComponent* TargetComp{}; // 0xD0
        AActor* Instigator{}; // 0xD8
        AMunitionType_Base* Munition{}; // 0xE0
        FVector Velocity{}; // 0xE8
        FVector ImpactDirection{}; // 0xF4
        FVector ImpactNormal{}; // 0x100
        FVector ImpactPoint{}; // 0x10C
        FVector SourcePoint{}; // 0x118
        FVector DestinationPoint{}; // 0x124
        EImpactTypes ImpactType{}; // 0x130
        bool bIgnoreDamageThreshold{}; // 0x131
        bool bImpactOnFire{}; // 0x132
        bool bSkipImpactSound{}; // 0x133
        bool bPlayerShieldBreaker{}; // 0x134
        EEnemyShieldBreaker EnemyShieldBreaker{}; // 0x135
        bool bCursedDamage{}; // 0x136
        bool bCollisionDamage{}; // 0x137
        bool bDeadlyAttack{}; // 0x138
        bool bFinisher{}; // 0x139
        bool bAlwaysKillTarget{}; // 0x13A
        bool bNoReaction{}; // 0x13B
        bool bOnlyCalculateDamage{}; // 0x13C
        bool bNonLethal{}; // 0x13D
        bool bDOT{}; // 0x13E
        bool bPhysicsCollision{}; // 0x13F
        bool bRestoreBroken{}; // 0x140
        bool bApplyEvenWhenBlocking{}; // 0x141
        uint8 padding_2[0x2]{}; // 0x142
        float DestructionForce{}; // 0x144
        float RadialDestructionForce{}; // 0x148
        float Force{}; // 0x14C
        float DestroyPieceVFXRadius{}; // 0x150
        float Duration{}; // 0x154
        FMultiVfx DestroyPieceVFX{}; // 0x158
        ASpellTool* SpellTool{}; // 0x170
        FName BoneName{}; // 0x178
        TWeakObjectPtr<UAblReactionData> OutReactionData{}; // 0x180
        float CharacterDamage{}; // 0x188
        float FallDamagePercent{}; // 0x18C
        uint8 padding_3[0x38]{}; // 0x190

        // Functions.
    };


}
