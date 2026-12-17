#ifndef UE4SS_SDK_ABP_F_CMB_StuUni03_Robed_Dynamics_Master_PP_HPP
#define UE4SS_SDK_ABP_F_CMB_StuUni03_Robed_Dynamics_Master_PP_HPP

class UABP_F_CMB_StuUni03_Robed_Dynamics_Master_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x02D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x0710 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_10;                                 // 0x0B50 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x0C60 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x10A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x14E0 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_9;                                  // 0x1920 (size: 0x108)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x1A30 (size: 0x440)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_7;              // 0x1E70 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x1F90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x23D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x2810 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x2C50 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x3090 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x34D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x3910 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x3D50 (size: 0x440)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x4190 (size: 0x20)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_6;              // 0x41B0 (size: 0x118)
    FAnimNode_Constraint AnimGraphNode_Constraint_8;                                  // 0x42C8 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_7;                                  // 0x43D0 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_6;                                  // 0x44D8 (size: 0x108)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x45E0 (size: 0x20)
    FAnimNode_Constraint AnimGraphNode_Constraint_5;                                  // 0x4600 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_4;                                  // 0x4708 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x4810 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x4918 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x4A20 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x4B28 (size: 0x108)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_5;              // 0x4C30 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_4;              // 0x4D48 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x4E60 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x4F78 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x5090 (size: 0x118)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x51A8 (size: 0x118)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x52C0 (size: 0x30)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x52F0 (size: 0x118)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_F_CMB_StuUni03_Robed_Dynamics_Master_PP(int32 EntryPoint);
}; // Size: 0x5408

#endif
