#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_AnimDynamics.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SpringBone.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_Trail.hpp>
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
    // Size: 0x9F80 (unaligned: 0x9F80, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_FlyingBroom_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_LinkedInputPose AnimGraphNode_SubInput{}; // 0x2C8
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x3E0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_33{}; // 0x400
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_32{}; // 0x840
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_31{}; // 0xC80
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_30{}; // 0x10C0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_29{}; // 0x1500
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_28{}; // 0x1940
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0x1D80
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_27{}; // 0x1DA0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_26{}; // 0x21E0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_25{}; // 0x2620
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_24{}; // 0x2A60
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_23{}; // 0x2EA0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_22{}; // 0x32E0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_21{}; // 0x3720
        FAnimNode_SpringBone AnimGraphNode_SpringBone_2{}; // 0x3B60
        uint8 padding_2[0x8]{}; // 0x3C88
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_20{}; // 0x3C90
        FAnimNode_Root AnimGraphNode_Root{}; // 0x40D0
        FAnimNode_Trail AnimGraphNode_Trail_2{}; // 0x4100
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_19{}; // 0x4360
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_18{}; // 0x47A0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_17{}; // 0x4BE0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16{}; // 0x5020
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15{}; // 0x5460
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14{}; // 0x58A0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13{}; // 0x5CE0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12{}; // 0x6120
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11{}; // 0x6560
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10{}; // 0x69A0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9{}; // 0x6DE0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8{}; // 0x7220
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7{}; // 0x7660
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6{}; // 0x7AA0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5{}; // 0x7EE0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4{}; // 0x8320
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3{}; // 0x8760
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2{}; // 0x8BA0
        FAnimNode_Trail AnimGraphNode_Trail_1{}; // 0x8FE0
        FAnimNode_SpringBone AnimGraphNode_SpringBone_1{}; // 0x9240
        uint8 padding_3[0x8]{}; // 0x9368
        FAnimNode_Trail AnimGraphNode_Trail{}; // 0x9370
        FAnimNode_SpringBone AnimGraphNode_SpringBone{}; // 0x95D0
        uint8 padding_4[0x8]{}; // 0x96F8
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1{}; // 0x9700
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics{}; // 0x9B40

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Props/FlyingBroom/ABP_FlyingBroom.ABP_FlyingBroom_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_FlyingBroom(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/RiggedObjects/Props/FlyingBroom/ABP_FlyingBroom.ABP_FlyingBroom_C:ExecuteUbergraph_ABP_FlyingBroom", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
