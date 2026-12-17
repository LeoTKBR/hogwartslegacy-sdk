#ifndef UE4SS_SDK_ABP_M_CMB_HighRoller_PP_HPP
#define UE4SS_SDK_ABP_M_CMB_HighRoller_PP_HPP

class UABP_M_CMB_HighRoller_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x02F8 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x0410 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x0850 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x0C90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x10D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x1510 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x1950 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x1D90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x21D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x2610 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x2A50 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x2E90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x32D0 (size: 0x440)
    FAnimNode_Constraint AnimGraphNode_Constraint_3;                                  // 0x3710 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_2;                                  // 0x3818 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint_1;                                  // 0x3920 (size: 0x108)
    FAnimNode_Constraint AnimGraphNode_Constraint;                                    // 0x3A28 (size: 0x108)
    FAnimNode_Trail AnimGraphNode_Trail_1;                                            // 0x3B30 (size: 0x260)
    FAnimNode_Trail AnimGraphNode_Trail;                                              // 0x3D90 (size: 0x260)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x3FF0 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x4010 (size: 0x20)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_M_CMB_HighRoller_PP(int32 EntryPoint);
}; // Size: 0x4030

#endif
