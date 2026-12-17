#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellUpgrades.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAbilityFunction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FAbilityFunction& operator=(const FAbilityFunction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTag GameplayTag{}; // 0x0
        ESpellUpgrades Upgrade{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
