#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETagOperation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablOpportunityWindowTagTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName SpellName{}; // 0x70
        FGameplayTagContainer CharacterTags{}; // 0x78
        ETagOperation TagOperation{}; // 0x98
        bool RemoveTagsAtEndOfTask{}; // 0x99
        bool bCheckDatabaseId{}; // 0x9A
        uint8 padding_1[0x5]{}; // 0x9B
        TArray<FName> DatabaseIds{}; // 0xA0
        bool bCheckSubtypeId{}; // 0xB0
        uint8 padding_2[0x7]{}; // 0xB1
        TArray<FName> SubtypeIds{}; // 0xB8
        FGameplayTag DuelTechniqueEventTag{}; // 0xC8

        // Functions.
    };


}
