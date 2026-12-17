#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UCreatureCombatAttackData;

    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FCreatureCombatAttackImpactData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FCreatureCombatAttackImpactData& operator=(const FCreatureCombatAttackImpactData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCreatureCombatAttackData* AttackData{}; // 0x0
        FGameplayTagContainer AnimationArchitectGameplayTags{}; // 0x8
        uint8 padding_1[0x48]{}; // 0x28

        // Functions.
    };


}
