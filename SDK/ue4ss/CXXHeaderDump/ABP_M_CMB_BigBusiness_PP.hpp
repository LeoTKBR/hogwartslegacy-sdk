#ifndef UE4SS_SDK_ABP_M_CMB_BigBusiness_PP_HPP
#define UE4SS_SDK_ABP_M_CMB_BigBusiness_PP_HPP

class UABP_M_CMB_BigBusiness_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x02F8 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_23;                             // 0x0410 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_22;                             // 0x0850 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_21;                             // 0x0C90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_20;                             // 0x10D0 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_7;                                  // 0x1510 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_6;                                  // 0x1618 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_5;                                  // 0x1720 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_19;                             // 0x1830 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_18;                             // 0x1C70 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_17;                             // 0x20B0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16;                             // 0x24F0 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x2930 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x2A48 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x2B60 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x2C78 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15;                             // 0x2D90 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_4;                                  // 0x31D0 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x32D8 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x33E0 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x34E8 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x35F0 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14;                             // 0x3700 (size: 0x440)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x3B40 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x3B60 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x3B80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x3FC0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x4400 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x4840 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x4C80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x50C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x5500 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x5940 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x5D80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x61C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x6600 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x6A40 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x6E80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x72C0 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_M_CMB_BigBusiness_PP(int32 EntryPoint);
}; // Size: 0x7700

#endif
