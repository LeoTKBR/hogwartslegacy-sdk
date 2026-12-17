#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_StateResult.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Root.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_SequencePlayer.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_StateMachine.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x460 (unaligned: 0x458, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_HoggHead_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer{}; // 0x2F8
        FAnimNode_StateResult AnimGraphNode_StateResult{}; // 0x378
        FAnimNode_StateMachine AnimGraphNode_StateMachine{}; // 0x3A8

        // Functions.
        void AnimGraph(FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Creatures/HoggHead/ABP_HoggHead.ABP_HoggHead_C:AnimGraph", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x0)
        }
        void ExecuteUbergraph_ABP_HoggHead(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Creatures/HoggHead/ABP_HoggHead.ABP_HoggHead_C:ExecuteUbergraph_ABP_HoggHead", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
