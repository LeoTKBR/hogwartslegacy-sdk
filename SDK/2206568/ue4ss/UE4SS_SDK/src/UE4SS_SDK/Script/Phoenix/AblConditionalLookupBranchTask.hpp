#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblConditionalBranchTaskBase.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/EInteractionProject.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;

    // Super Size: 0xC0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblConditionalLookupBranchTask : public WSDK::UAblConditionalBranchTaskBase
    {
    public:
        // Properties.
        UInteractionArchitectAsset* InteractionArchitectAsset{}; // 0xC0
        EInteractionProject Project{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9
        FGameplayTagContainer Tags{}; // 0xD0
        bool bAllowBranchingIntoCurrentAbility{}; // 0xF0
        uint8 padding_2[0x7]{}; // 0xF1

        // Functions.
    };


}
