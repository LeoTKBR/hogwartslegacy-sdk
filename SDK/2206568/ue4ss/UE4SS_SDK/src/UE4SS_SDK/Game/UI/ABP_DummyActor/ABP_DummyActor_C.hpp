#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_IKMasterNode.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimNode_RequestedLayerBlend.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_LinkedAnimGraph.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SequencePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x2C0
    // Size: 0x690 (unaligned: 0x688, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_DummyActor_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance{}; // 0x2F8
        FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode{}; // 0x398
        uint8 padding_2[0x8]{}; // 0x548
        FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend{}; // 0x550
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x600
        UAnimSequence* IdleAnim{}; // 0x680

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/ABP_DummyActor.ABP_DummyActor_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void BlueprintInitializeAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/ABP_DummyActor.ABP_DummyActor_C:BlueprintInitializeAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintUpdateAnimation(float DeltaTimeX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/ABP_DummyActor.ABP_DummyActor_C:BlueprintUpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTimeX, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_ABP_DummyActor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/ABP_DummyActor.ABP_DummyActor_C:ExecuteUbergraph_ABP_DummyActor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
