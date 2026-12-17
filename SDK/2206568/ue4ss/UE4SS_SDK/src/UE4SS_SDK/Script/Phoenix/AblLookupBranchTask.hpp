#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/EInteractionProject.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAblBranchCondition;
    class UInteractionArchitectAsset;

    // Super Size: 0x70
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblLookupBranchTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UInteractionArchitectAsset* InteractionArchitectAsset{}; // 0x70
        EInteractionProject Project{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79
        FGameplayTagContainer Tags{}; // 0x80
        FGameplayTagContainer TargetTags{}; // 0xA0
        TArray<UAblBranchCondition*> Conditions{}; // 0xC0
        bool bMustPassAllConditions{}; // 0xD0
        bool bCopyTargetsOnBranch{}; // 0xD1
        bool bOverrideTransitionBlend{}; // 0xD2
        uint8 padding_2[0x5]{}; // 0xD3
        FAlphaBlend TransitionBlend{}; // 0xD8
        bool bClampBlendOutTime{}; // 0x108
        uint8 padding_3[0x7]{}; // 0x109

        // Functions.
    };


}
