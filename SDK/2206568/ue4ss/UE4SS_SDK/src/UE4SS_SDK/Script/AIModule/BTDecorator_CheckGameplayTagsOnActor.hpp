#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/EGameplayContainerMatchType.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_CheckGameplayTagsOnActor : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FBlackboardKeySelector ActorToCheck{}; // 0x68
        EGameplayContainerMatchType TagsToMatch{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        FGameplayTagContainer GameplayTags{}; // 0x98
        FString CachedDescription{}; // 0xB8

        // Functions.
    };


}
