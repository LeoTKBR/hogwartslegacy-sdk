#ifndef UE4SS_SDK_ABP_M_CMB_StuUni03_Dynamics_Master_PP_HPP
#define UE4SS_SDK_ABP_M_CMB_StuUni03_Dynamics_Master_PP_HPP

class UABP_M_CMB_StuUni03_Dynamics_Master_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x02D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x0710 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_8;                                  // 0x0B50 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_7;                                  // 0x0C58 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_6;                                  // 0x0D60 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_5;                                  // 0x0E68 (size: 0x108)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_7;              // 0x0F70 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_6;              // 0x1088 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x11A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x15E0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x1A20 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x1E60 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x22A0 (size: 0x440)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x26E0 (size: 0x20)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_5;              // 0x2700 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_4;              // 0x2818 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x2930 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_4;                                  // 0x2D70 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x2E78 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x2F80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x33C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x3800 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x3C40 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x3D60 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x41A0 (size: 0x118)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x42B8 (size: 0x30)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x42E8 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x43F0 (size: 0x108)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x44F8 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x4610 (size: 0x20)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x4630 (size: 0x108)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x4738 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x4850 (size: 0x118)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_M_CMB_StuUni03_Dynamics_Master_PP(int32 EntryPoint);
}; // Size: 0x4968

#endif
