#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_EyeTarget.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/AnimNode_CustomizableCharacterEyeCap.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/AnimNode_CustomizableCharacterFacialPoseBlendNode.hpp>
#include <UE4SS_SDK/Script/CustomizableCharacter/AnimNode_CustomizableCharacterLocalModifyBoneScales.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedInputPose.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x700 (unaligned: 0x700, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_CC_Facial_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_CustomizableCharacterFacialPoseBlendNode AnimGraphNode_CustomizableCharacterFacialPoseBlendNode{}; // 0x2F8
        FAnimNode_LinkedInputPose AnimGraphNode_SubInput{}; // 0x3A8
        FAnimNode_CustomizableCharacterEyeCap AnimGraphNode_CustomizableCharacterEyeCap{}; // 0x4C0
        uint8 padding_2[0x8]{}; // 0x538
        FAnimNode_EyeTarget AnimGraphNode_EyeTarget{}; // 0x540
        FAnimNode_CustomizableCharacterLocalModifyBoneScales AnimGraphNode_CustomizableCharacterLocalModifyBoneScales{}; // 0x6A0

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Blueprints/ABP_CC_Facial.ABP_CC_Facial_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void BlueprintInitializeAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Blueprints/ABP_CC_Facial.ABP_CC_Facial_C:BlueprintInitializeAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_CC_Facial(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Blueprints/ABP_CC_Facial.ABP_CC_Facial_C:ExecuteUbergraph_ABP_CC_Facial", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
