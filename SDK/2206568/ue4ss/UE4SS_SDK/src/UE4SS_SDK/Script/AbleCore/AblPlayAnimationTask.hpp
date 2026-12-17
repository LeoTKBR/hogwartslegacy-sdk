#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendTimes.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblRootMode.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblPlayAnimationTaskAnimMode.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAnimRateGetter;
    class UAblAnimationAssetChooser;
    class UAblAnimationModifier;
    class UAblBlendSpaceParameterGetter;
    class UAblBlendWeightMultiplierGetter;
    class UAblBoneBlendWeightAsset;
    class UAblStartPositionGetter;
    class UAnimationAsset;

    // Super Size: 0x70
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayAnimationTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UAblAnimationAssetChooser* m_AnimationAssetChooser{}; // 0x70
        UAnimationAsset* m_AnimationAsset{}; // 0x78
        UAblBlendSpaceParameterGetter* m_BlendSpaceParameterGetter{}; // 0x80
        UAblAnimRateGetter* m_AnimRateGetter{}; // 0x88
        UAblStartPositionGetter* m_StartPositionGetter{}; // 0x90
        UAblBlendWeightMultiplierGetter* m_BlendWeightMultiplierGetter{}; // 0x98
        TArray<UAblAnimationModifier*> m_AnimationModifiers{}; // 0xA0
        TEnumAsByte<EAblPlayAnimationTaskAnimMode> m_AnimationMode{}; // 0xB0
        uint8 padding_1[0x3]{}; // 0xB1
        FName m_StateMachineName{}; // 0xB4
        FName m_AbilityStateName{}; // 0xBC
        uint8 padding_2[0x4]{}; // 0xC4
        FAlphaBlend m_BlendIn{}; // 0xC8
        bool m_OverrideBlendOut{}; // 0xF8
        uint8 padding_3[0x7]{}; // 0xF9
        FAlphaBlend m_BlendOut{}; // 0x100
        FAlphaBlend m_FadeOut{}; // 0x130
        bool m_Loop{}; // 0x160
        uint8 padding_4[0x3]{}; // 0x161
        FAblBlendTimes m_DynamicMontageBlend{}; // 0x164
        float m_PlayRate{}; // 0x16C
        bool m_ScaleWithAbilityPlayRate{}; // 0x170
        bool m_StopAnimationOnInterrupt{}; // 0x171
        bool m_MatchPhase{}; // 0x172
        bool m_PlayOnServer{}; // 0x173
        bool m_bOverrideAnimGraphRootMotionProperties{}; // 0x174
        FAblRootMode m_RootMode{}; // 0x175
        uint8 padding_5[0x1]{}; // 0x177
        UAblBoneBlendWeightAsset* m_BoneWeightAsset{}; // 0x178
        bool m_RotationOffsetMeshSpace{}; // 0x180
        bool m_IsAdditive{}; // 0x181
        uint8 padding_6[0x6]{}; // 0x182

        // Functions.
    };


}
