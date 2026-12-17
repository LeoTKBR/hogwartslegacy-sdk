#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_MobilityAbilityData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNPC_MobilityAbilityData& operator=(const FNPC_MobilityAbilityData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSupported{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSubclassOf<UAblAbility> AbilityPtr{}; // 0x8
        FGameplayTagContainer AATags{}; // 0x10

        // Functions.
    };


}
