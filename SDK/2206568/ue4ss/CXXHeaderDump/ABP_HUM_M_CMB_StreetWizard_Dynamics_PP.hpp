#ifndef UE4SS_SDK_ABP_HUM_M_CMB_StreetWizard_Dynamics_PP_HPP
#define UE4SS_SDK_ABP_HUM_M_CMB_StreetWizard_Dynamics_PP_HPP

class UABP_HUM_M_CMB_StreetWizard_Dynamics_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x02F8 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0318 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x0430 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x0870 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x0CB0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x10F0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x1530 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x1970 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x1DB0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x21F0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x2630 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x2A70 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x2EB0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x32F0 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x3730 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x3848 (size: 0x118)
    FAnimNode_Constraint AnimGraphNode_Constraint_5;                                  // 0x3960 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_4;                                  // 0x3A68 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x3B70 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x3C78 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x3D80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x41C0 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x4600 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x4718 (size: 0x118)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x4830 (size: 0x20)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x4850 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x4958 (size: 0x108)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HUM_M_CMB_StreetWizard_Dynamics_PP(int32 EntryPoint);
}; // Size: 0x4A60

#endif
