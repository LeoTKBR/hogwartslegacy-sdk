#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetCharacterTagsTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FGameplayTagContainer CharacterTags{}; // 0x70
        bool RemoveTagsAtEndOfTask{}; // 0x90
        bool AddTheseTags{}; // 0x91
        bool RemoveTheseTags{}; // 0x92
        uint8 padding_1[0x5]{}; // 0x93
        TArray<UAblTaskCondition*> TaskConditions{}; // 0x98
        bool bMustPassAllConditions{}; // 0xA8
        uint8 padding_2[0x7]{}; // 0xA9

        // Functions.
    };


}
