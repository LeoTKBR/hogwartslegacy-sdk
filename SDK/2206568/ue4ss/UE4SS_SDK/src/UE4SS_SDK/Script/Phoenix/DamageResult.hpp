#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UInteractionArchitectAsset;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDamageResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FDamageResult& operator=(const FDamageResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Victim{}; // 0x0
        AActor* Instigator{}; // 0x8
        ASpellTool* SpellTool{}; // 0x10
        UInteractionArchitectAsset* MunitionAsset{}; // 0x18
        FGameplayTagContainer ImpactTagContainer{}; // 0x20
        float DamageAmount{}; // 0x40
        float BaseDamageAmount{}; // 0x44
        float RemainingHealth{}; // 0x48
        bool bNearDeathKneeling{}; // 0x4C
        bool bDeadlyAttack{}; // 0x4D
        bool bCursedDamage{}; // 0x4E
        bool bDeflection{}; // 0x4F
        bool bPerfectDeflection{}; // 0x50
        bool bFinisher{}; // 0x51
        uint8 padding_1[0x6]{}; // 0x52

        // Functions.
    };


}
