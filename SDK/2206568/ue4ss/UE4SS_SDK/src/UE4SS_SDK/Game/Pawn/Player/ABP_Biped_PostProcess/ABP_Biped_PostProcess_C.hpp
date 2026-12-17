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
    // Size: 0x6C70 (unaligned: 0x6C68, alignment: 0x10)
    class RC_UE4SS_SDK_API UABP_Biped_PostProcess_C : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2B8
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_63{}; // 0x2C8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_62{}; // 0x3E0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_61{}; // 0x4F8
        FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace{}; // 0x610
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_60{}; // 0x630
        uint8 padding_2[0x8]{}; // 0x748
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7{}; // 0x750
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_59{}; // 0xB90
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_58{}; // 0xCA8
        FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace{}; // 0xDC0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_57{}; // 0xDE0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_56{}; // 0xEF8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_55{}; // 0x1010
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_54{}; // 0x1128
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_53{}; // 0x1240
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_52{}; // 0x1358
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_51{}; // 0x1470
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_50{}; // 0x1588
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_49{}; // 0x16A0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_48{}; // 0x17B8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_47{}; // 0x18D0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_46{}; // 0x19E8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_45{}; // 0x1B00
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_44{}; // 0x1C18
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_43{}; // 0x1D30
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_42{}; // 0x1E48
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_41{}; // 0x1F60
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_40{}; // 0x2078
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_39{}; // 0x2190
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_38{}; // 0x22A8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_37{}; // 0x23C0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_36{}; // 0x24D8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_35{}; // 0x25F0
        uint8 padding_3[0x8]{}; // 0x2708
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6{}; // 0x2710
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5{}; // 0x2B50
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4{}; // 0x2F90
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3{}; // 0x33D0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_34{}; // 0x3810
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_33{}; // 0x3928
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_32{}; // 0x3A40
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_31{}; // 0x3B58
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_30{}; // 0x3C70
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_29{}; // 0x3D88
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_28{}; // 0x3EA0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_27{}; // 0x3FB8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_26{}; // 0x40D0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_25{}; // 0x41E8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_24{}; // 0x4300
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_23{}; // 0x4418
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2{}; // 0x4530
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_22{}; // 0x4970
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_21{}; // 0x4A88
        FAnimNode_LinkedInputPose AnimGraphNode_SubInput{}; // 0x4BA0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_20{}; // 0x4CB8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_19{}; // 0x4DD0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_18{}; // 0x4EE8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_17{}; // 0x5000
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_16{}; // 0x5118
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_15{}; // 0x5230
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_14{}; // 0x5348
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_13{}; // 0x5460
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_12{}; // 0x5578
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_11{}; // 0x5690
        uint8 padding_4[0x8]{}; // 0x57A8
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1{}; // 0x57B0
        FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics{}; // 0x5BF0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_10{}; // 0x6030
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_9{}; // 0x6148
        FAnimNode_Root AnimGraphNode_Root{}; // 0x6260
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_8{}; // 0x6290
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_7{}; // 0x63A8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_6{}; // 0x64C0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_5{}; // 0x65D8
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_4{}; // 0x66F0
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3{}; // 0x6808
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2{}; // 0x6920
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1{}; // 0x6A38
        FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController{}; // 0x6B50

        // Functions.
        void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/ABP_Biped_PostProcess.ABP_Biped_PostProcess_C:AnimGraph", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimGraph, FPoseLink, 0x10)
        }
        void ExecuteUbergraph_ABP_Biped_PostProcess(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/ABP_Biped_PostProcess.ABP_Biped_PostProcess_C:ExecuteUbergraph_ABP_Biped_PostProcess", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
