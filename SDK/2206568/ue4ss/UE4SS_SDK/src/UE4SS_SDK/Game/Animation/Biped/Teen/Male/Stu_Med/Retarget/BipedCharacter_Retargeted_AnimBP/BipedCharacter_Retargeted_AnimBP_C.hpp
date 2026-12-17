#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AnimNode_AbilityAnimPlayer.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendListByBool.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SequenceEvaluator.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_StateResult.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_AvaInertialization.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_IKMasterNode.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_RequestedLayerBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedAnimGraph.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_StateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>
#include <UE4SS_SDK/Script/Phoenix/Biped_AnimInstance.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UAnimationComponent;

    // Super Size: 0x980
    // Size: 0x10A0 (unaligned: 0x1098, alignment: 0x10)
    class RC_UE4SS_SDK_API UBipedCharacter_Retargeted_AnimBP_C : public WSDK::UBiped_AnimInstance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x980
        FAnimNode_Root AnimGraphNode_Root{}; // 0x988
        FAnimNode_AbilityAnimPlayer AnimGraphNode_AbilityAnimPlayer{}; // 0x9B8
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0xA68
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0xA98
        uint8 padding_1[0x8]{}; // 0xB48
        FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend{}; // 0xB50
        FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance{}; // 0xC00
        FAnimNode_SequenceEvaluator AnimGraphNode_SequenceEvaluator{}; // 0xCA0
        FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode{}; // 0xCF0
        FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool{}; // 0xEA0
        FAnimNode_AvaInertialization AnimGraphNode_AvaInertialization{}; // 0xF40
        FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph{}; // 0xFC0
        float __CustomProperty_Alpha_2472CE0342E67777AB312F9301949E2F{}; // 0x1060
        float MinHipMultiplier{}; // 0x1064
        float MaxHipMultiplier{}; // 0x1068
        int32 ShowIKFloorContact{}; // 0x106C
        FVector GazeTargetWS{}; // 0x1070
        float GazeTargetWeight{}; // 0x107C
        UAnimationComponent* AnimComp{}; // 0x1080
        float ShoulderFixupAlpha{}; // 0x1088
        bool bUsePoseOverride{}; // 0x108C
        uint8 padding_2[0x3]{}; // 0x108D
        UAnimSequenceBase* OverridePose{}; // 0x1090

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Biped/Teen/Male/Stu_Med/Retarget/BipedCharacter_Retargeted_AnimBP.BipedCharacter_Retargeted_AnimBP_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void SetHipMultipliers(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Biped/Teen/Male/Stu_Med/Retarget/BipedCharacter_Retargeted_AnimBP.BipedCharacter_Retargeted_AnimBP_C:SetHipMultipliers", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_PickUpPocket()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Biped/Teen/Male/Stu_Med/Retarget/BipedCharacter_Retargeted_AnimBP.BipedCharacter_Retargeted_AnimBP_C:AnimNotify_PickUpPocket", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Biped/Teen/Male/Stu_Med/Retarget/BipedCharacter_Retargeted_AnimBP.BipedCharacter_Retargeted_AnimBP_C:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsePhotoModePose(bool InUsePhotoModePose, UAnimSequenceBase* PoseAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Biped/Teen/Male/Stu_Med/Retarget/BipedCharacter_Retargeted_AnimBP.BipedCharacter_Retargeted_AnimBP_C:SetUsePhotoModePose", 16)
            UE_COPY_PROPERTY_CUSTOM(InUsePhotoModePose, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PoseAnimation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BipedCharacter_Retargeted_AnimBP(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Biped/Teen/Male/Stu_Med/Retarget/BipedCharacter_Retargeted_AnimBP.BipedCharacter_Retargeted_AnimBP_C:ExecuteUbergraph_BipedCharacter_Retargeted_AnimBP", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
