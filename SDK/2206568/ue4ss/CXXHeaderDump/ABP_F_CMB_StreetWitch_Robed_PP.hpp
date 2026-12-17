#ifndef UE4SS_SDK_ABP_F_CMB_StreetWitch_Robed_PP_HPP
#define UE4SS_SDK_ABP_F_CMB_StreetWitch_Robed_PP_HPP

class UABP_F_CMB_StreetWitch_Robed_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x02F8 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_17;                             // 0x0410 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16;                             // 0x0850 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15;                             // 0x0C90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14;                             // 0x10D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x1510 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x1950 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x1D90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x21D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x2610 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x2A50 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x2E90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x32D0 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_7;                                  // 0x3710 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_6;                                  // 0x3818 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_5;                                  // 0x3920 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_4;                                  // 0x3A28 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x3B30 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x3C38 (size: 0x108)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x3D40 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x3E58 (size: 0x118)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x3F70 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x4078 (size: 0x108)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x4180 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x4298 (size: 0x118)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x43B0 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x43D0 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x43F0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x4830 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x4C70 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x50B0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x54F0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x5930 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_F_CMB_StreetWitch_Robed_PP(int32 EntryPoint);
}; // Size: 0x5D70

#endif
