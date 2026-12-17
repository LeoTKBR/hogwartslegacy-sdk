#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAnimBlendTickStyle.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorRootMotion.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbility;
    class UAblBranchCondition;
    class UAblBranchTaskScratchPad;

    // Super Size: 0x70
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBranchTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TSubclassOf<UAblAbility> m_BranchAbility{}; // 0x70
        TSubclassOf<UAblBranchTaskScratchPad> m_BranchScratchpad{}; // 0x78
        bool m_DynamicBranchAbility{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        FName m_DynamicBranchEventName{}; // 0x84
        uint8 padding_2[0x4]{}; // 0x8C
        TArray<UAblBranchCondition*> m_Conditions{}; // 0x90
        bool m_MustPassAllConditions{}; // 0xA0
        bool m_CopyTargetsOnBranch{}; // 0xA1
        uint8 padding_3[0x6]{}; // 0xA2
        FAlphaBlend m_TransitionBlend{}; // 0xA8
        FAlphaBlend m_TransitionBlendOut{}; // 0xD8
        bool m_bOverrideTransitionBlend{}; // 0x108
        bool m_bOverrideTransitionBlendOut{}; // 0x109
        bool bClampBlendOutTime{}; // 0x10A
        bool m_OverrideRootMotion{}; // 0x10B
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion{}; // 0x10C
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion{}; // 0x10D
        bool m_OverrideBlendTickStyle{}; // 0x10E
        EAnimBlendTickStyle m_BlendTickStyle{}; // 0x10F
        bool bPreBranchTick{}; // 0x110
        uint8 padding_4[0x7]{}; // 0x111

        // Functions.
    };


}
