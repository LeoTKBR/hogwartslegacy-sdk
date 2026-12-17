#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandComboType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablWandCastComboNextTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EWandComboType::Type> ComboType{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        TSubclassOf<UAblAbility> NextComboAbility{}; // 0x78
        FGameplayTagContainer PerksRequiredForPauseCombo{}; // 0x80
        TSubclassOf<UAblAbility> PauseComboAbility{}; // 0xA0
        int32 FinisherAtFrame{}; // 0xA8
        int32 ResetAtFrame{}; // 0xAC
        TSubclassOf<UAblAbility> NextLightComboAbility{}; // 0xB0

        // Functions.
    };


}
