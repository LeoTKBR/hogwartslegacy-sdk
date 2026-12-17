#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <UE4SS_SDK/Script/GameplayTags/EGameplayContainerMatchType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagQuery.hpp>

namespace WSDK
{
    // Super Size: 0x1F8
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_GameplayTags : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FGameplayTagQuery TagQueryToMatch{}; // 0x1F8
        bool bUpdatedToUseQuery{}; // 0x240
        EGameplayContainerMatchType TagsToMatch{}; // 0x241
        uint8 padding_1[0x6]{}; // 0x242
        FGameplayTagContainer GameplayTags{}; // 0x248

        // Functions.
    };


}
