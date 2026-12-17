#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAnimBlendTickStyle.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorRootMotion.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblTaskCondition;

    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblConditionalBranchTaskBase : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TArray<UAblTaskCondition*> BranchConditions{}; // 0x70
        bool bMustPassAllConditions{}; // 0x80
        bool bOverrideAnimationBlendIn{}; // 0x81
        uint8 padding_1[0x6]{}; // 0x82
        FAlphaBlend AnimationBlendInOverride{}; // 0x88
        bool bClampBlendOutTime{}; // 0xB8
        bool bOverrideRootMotion{}; // 0xB9
        TEnumAsByte<EEvaluatorRootMotion::Type> SourceRootMotion{}; // 0xBA
        TEnumAsByte<EEvaluatorRootMotion::Type> DestRootMotion{}; // 0xBB
        bool bOverrideBlendTickStyle{}; // 0xBC
        EAnimBlendTickStyle BlendTickStyleOverride{}; // 0xBD
        uint8 padding_2[0x2]{}; // 0xBE

        // Functions.
    };


}
