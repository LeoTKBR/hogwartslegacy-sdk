#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/BTTask_PlayAbilityBase.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/EInteractionProject.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;

    // Super Size: 0xC0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_PlayArchitectAbility : public WSDK::UBTTask_PlayAbilityBase
    {
    public:
        // Properties.
        UInteractionArchitectAsset* InteractionArchitectAsset{}; // 0xC0
        EInteractionProject Project{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9
        FGameplayTagContainer SourceTags{}; // 0xD0
        FGameplayTagContainer TargetTags{}; // 0xF0

        // Functions.
    };


}
