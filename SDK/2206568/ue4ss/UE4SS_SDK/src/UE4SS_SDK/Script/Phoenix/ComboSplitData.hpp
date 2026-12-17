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
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComboSplitData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FComboSplitData& operator=(const FComboSplitData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 SplitFrame{}; // 0x0
        int32 TimeOutFrame{}; // 0x4
        TSubclassOf<UAblAbility> SplitToAbilityBeforeFrame{}; // 0x8
        TSubclassOf<UAblAbility> SplitToAbilityAfterFrame{}; // 0x10
        FGameplayTagContainer PerksRequiredForPauseCombo{}; // 0x18

        // Functions.
    };


}
