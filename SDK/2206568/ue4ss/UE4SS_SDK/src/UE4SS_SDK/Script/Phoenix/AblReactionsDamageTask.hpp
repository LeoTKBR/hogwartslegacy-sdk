#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionsDamageTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bUseTagsFromReactionData{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FGameplayTagContainer AdditionalGameplayTags{}; // 0x78
        float Damage{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C

        // Functions.
    };


}
