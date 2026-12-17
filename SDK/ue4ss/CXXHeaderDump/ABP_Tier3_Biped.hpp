#ifndef UE4SS_SDK_ABP_Tier3_Biped_HPP
#define UE4SS_SDK_ABP_Tier3_Biped_HPP

class UABP_Tier3_Biped_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x02F8 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_20;                             // 0x0400 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_19;                             // 0x0840 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_18;                             // 0x0C80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_17;                             // 0x10C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16;                             // 0x1500 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15;                             // 0x1940 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14;                             // 0x1D80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x21C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x2600 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x2A40 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x2E80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x32C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x3700 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x3B40 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x3F80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x43C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x4800 (size: 0x440)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x4C40 (size: 0x118)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x4D58 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x4D80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x51C0 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x5600 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x5718 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x5830 (size: 0x20)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x5850 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x5968 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x5A80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x5EC0 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_Tier3_Biped(int32 EntryPoint);
}; // Size: 0x6300

#endif
