#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_AnimDynamics.hpp>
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
    // Size: 0x1DE0 (unaligned: 0x1DE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_HUM_F_Hat_WizardHat02_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_Root AnimGraphNode_Root{}; // 0x2C8
        uint8 padding_2[0x8]{}; // 0x2F8
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5{}; // 0x300
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4{}; // 0x740
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3{}; // 0xB80
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2{}; // 0xFC0
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x1400
        FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose{}; // 0x1420
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x1538
        uint8 padding_3[0x8]{}; // 0x1558
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1{}; // 0x1560
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics{}; // 0x19A0

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/Hat_F/WizardHat02/ABP_HUM_F_Hat_WizardHat02.ABP_HUM_F_Hat_WizardHat02_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_HUM_F_Hat_WizardHat02(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Characters/Human/Clothing/Hat_F/WizardHat02/ABP_HUM_F_Hat_WizardHat02.ABP_HUM_F_Hat_WizardHat02_C:ExecuteUbergraph_ABP_HUM_F_Hat_WizardHat02", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
