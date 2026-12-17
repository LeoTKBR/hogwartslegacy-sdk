#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAnimBlendTickStyle.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/EEvaluatorRootMotion.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicBoolResult.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x70
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblGameLogicSwitchBranchTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TMap<FName_GameLogicBoolResult, TSubclassOf<UAblAbility>> BoolResultToAbility{}; // 0x70
        TSubclassOf<UAblAbility> DefaultAbility{}; // 0xC0
        bool m_CopyTargetsOnBranch{}; // 0xC8
        bool m_bOverrideTransitionBlend{}; // 0xC9
        bool m_bOverrideTransitionBlendOut{}; // 0xCA
        uint8 padding_1[0x5]{}; // 0xCB
        FAlphaBlend m_TransitionBlend{}; // 0xD0
        FAlphaBlend m_TransitionBlendOut{}; // 0x100
        bool bClampBlendOutTime{}; // 0x130
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseSourceRootMotion{}; // 0x131
        TEnumAsByte<EEvaluatorRootMotion::Type> m_UseDestRootMotion{}; // 0x132
        bool m_OverrideRootMotion{}; // 0x133
        bool m_OverrideBlendTickStyle{}; // 0x134
        EAnimBlendTickStyle m_BlendTickStyle{}; // 0x135
        uint8 padding_2[0x2]{}; // 0x136

        // Functions.
    };


}
