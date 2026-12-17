#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnemyVulnerableData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnemyVulnerableData& operator=(const FEnemyVulnerableData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTag WeaponTag{}; // 0x0
        bool ProtegoWhenVulnerable{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 ChanceToEvade{}; // 0xC
        int32 ChanceToProtego{}; // 0x10
        int32 ProtegoDeflectedAttack{}; // 0x14
        int32 BlockAttack{}; // 0x18
        int32 DeflectBackAttack{}; // 0x1C
        int32 DeflectToTarget{}; // 0x20
        float DamageModifier{}; // 0x24

        // Functions.
    };


}
