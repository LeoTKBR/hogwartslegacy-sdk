#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaBlendOption.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UablMotionAdjustTargetLocationGetter;

    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UablMotionAdjustTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        UablMotionAdjustTargetLocationGetter* TargetLocationGetter{}; // 0x70
        bool bTrackTarget{}; // 0x78
        bool bUseRootMotionForPrediction{}; // 0x79
        bool bIgnoreMeshScale{}; // 0x7A
        uint8 padding_1[0x1]{}; // 0x7B
        float InterceptTime{}; // 0x7C
        FVector InterceptOffset{}; // 0x80
        bool bLimitMaxImpulse{}; // 0x8C
        uint8 padding_2[0x3]{}; // 0x8D
        float MaxImpulse{}; // 0x90
        EAlphaBlendOption AdjustCurve{}; // 0x94
        uint8 padding_3[0x3]{}; // 0x95
        FAlphaBlend BlendIn{}; // 0x98
        bool bCanAdjustZAxis{}; // 0xC8
        bool bGuaranteeOnTargetAtTaskEnd{}; // 0xC9
        TEnumAsByte<EMovementMode> TaskEndMovementMode{}; // 0xCA
        bool bDebugDrawEnabled{}; // 0xCB
        bool bDebugDrawTranslationCorrection{}; // 0xCC
        bool bDebugDrawTarget{}; // 0xCD
        bool bDebugDrawRootMotion{}; // 0xCE
        bool bDebugDrawTransform{}; // 0xCF

        // Functions.
    };


}
