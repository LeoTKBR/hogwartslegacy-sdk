#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblRootMode.hpp>
#include <UE4SS_SDK/Script/AbleCore/BlendTrackInfo.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAnimBlendTickStyle.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAblAnimRateGetter;
    class UAblAnimTransitionInOverriderer;
    class UAblAnimationAssetChooser;
    class UAblAnimationEndCallback;
    class UAblAnimationModifier;
    class UAblAnimationTagChooser;
    class UAblBlendSpaceParameterGetter;
    class UAblBlendWeightMultiplierGetter;
    class UAblBoneBlendWeightAsset;
    class UAblStartPositionGetter;

    // Super Size: 0x70
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayAnimationArchitectTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FGameplayTagContainer m_AnimationSet{}; // 0x70
        UAblAnimationAssetChooser* m_AnimationAssetChooser{}; // 0x90
        UAblAnimTransitionInOverriderer* m_AnimTransitionInOverriderer{}; // 0x98
        FGameplayTagContainer m_AnimationTags{}; // 0xA0
        FGameplayTagContainer m_PreviewAnimationTags{}; // 0xC0
        UAblAnimationTagChooser* m_AnimationTagChooser{}; // 0xE0
        UAblBlendSpaceParameterGetter* m_BlendSpaceParameterGetter{}; // 0xE8
        UAblAnimRateGetter* m_AnimRateGetter{}; // 0xF0
        UAblStartPositionGetter* m_StartPositionGetter{}; // 0xF8
        UAblBlendWeightMultiplierGetter* m_BlendWeightMultiplierGetter{}; // 0x100
        TArray<UAblAnimationModifier*> m_AnimationModifiers{}; // 0x108
        FName m_StateMachineName{}; // 0x118
        FName m_AbilityStateName{}; // 0x120
        UAblAnimationEndCallback* m_EndCallback{}; // 0x128
        TArray<FBlendTrackInfo> m_BlendTracks{}; // 0x130
        EAnimBlendTickStyle m_BlendTickStyle{}; // 0x140
        uint8 padding_1[0x7]{}; // 0x141
        FAlphaBlend m_BlendIn{}; // 0x148
        bool m_OverrideBlendOut{}; // 0x178
        uint8 padding_2[0x7]{}; // 0x179
        FAlphaBlend m_BlendOut{}; // 0x180
        FAlphaBlend m_FadeOut{}; // 0x1B0
        bool bFadeOutToEndOfAnimation{}; // 0x1E0
        bool m_Loop{}; // 0x1E1
        uint8 padding_3[0x2]{}; // 0x1E2
        float m_PlayRate{}; // 0x1E4
        bool m_ScaleWithAbilityPlayRate{}; // 0x1E8
        bool m_MatchPhase{}; // 0x1E9
        bool m_PlayOnServer{}; // 0x1EA
        uint8 padding_4[0x1]{}; // 0x1EB
        FAblRootMode m_RootMode{}; // 0x1EC
        uint8 padding_5[0x2]{}; // 0x1EE
        UAblBoneBlendWeightAsset* m_BoneWeightAsset{}; // 0x1F0
        bool m_RotationOffsetMeshSpace{}; // 0x1F8
        bool m_IsAdditive{}; // 0x1F9
        bool m_IsFacialAnimation{}; // 0x1FA
        uint8 padding_6[0x5]{}; // 0x1FB

        // Functions.
    };


}
