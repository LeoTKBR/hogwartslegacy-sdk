#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_AnimDynamics.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BoneDrivenController.hpp>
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
    // Size: 0x4EC0 (unaligned: 0x4EC0, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_HoggHead_PostProcess_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        FAnimNode_LinkedInputPose AnimGraphNode_SubInput{}; // 0x2F8
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16{}; // 0x410
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x850
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x870
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15{}; // 0x890
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14{}; // 0xCD0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13{}; // 0x1110
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12{}; // 0x1550
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11{}; // 0x1990
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10{}; // 0x1DD0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9{}; // 0x2210
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8{}; // 0x2650
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7{}; // 0x2A90
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6{}; // 0x2ED0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5{}; // 0x3310
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4{}; // 0x3750
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3{}; // 0x3B90
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2{}; // 0x3FD0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1{}; // 0x4410
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics{}; // 0x4850
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1{}; // 0x4C90
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController{}; // 0x4DA8

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Creatures/HoggHead/ABP_HoggHead_PostProcess.ABP_HoggHead_PostProcess_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_HoggHead_PostProcess(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Creatures/HoggHead/ABP_HoggHead_PostProcess.ABP_HoggHead_PostProcess_C:ExecuteUbergraph_ABP_HoggHead_PostProcess", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
