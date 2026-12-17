#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_ModifyBone.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertComponentToLocalSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_ConvertLocalToComponentSpace.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedInputPose.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x880 (unaligned: 0x874, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_ShoulderFixup_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_LinkedInputPose AnimGraphNode_SubInput{}; // 0x2F8
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_3{}; // 0x410
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x518
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x538
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_2{}; // 0x558
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1{}; // 0x660
        FAnimNode_ModifyBone AnimGraphNode_ModifyBone{}; // 0x768
        float Alpha{}; // 0x870

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Blueprints/ABP_ShoulderFixup.ABP_ShoulderFixup_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void BlueprintInitializeAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Blueprints/ABP_ShoulderFixup.ABP_ShoulderFixup_C:BlueprintInitializeAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_ShoulderFixup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Animation/Blueprints/ABP_ShoulderFixup.ABP_ShoulderFixup_C:ExecuteUbergraph_ABP_ShoulderFixup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
