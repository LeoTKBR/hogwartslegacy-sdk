#ifndef UE4SS_SDK_ABP_FlyingBroom_DUPL_1_HPP
#define UE4SS_SDK_ABP_FlyingBroom_DUPL_1_HPP

class UABP_FlyingBroom_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x02C8 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x03E0 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_33;                             // 0x0400 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_32;                             // 0x0840 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_31;                             // 0x0C80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_30;                             // 0x10C0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_29;                             // 0x1500 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_28;                             // 0x1940 (size: 0x440)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x1D80 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_27;                             // 0x1DA0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_26;                             // 0x21E0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_25;                             // 0x2620 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_24;                             // 0x2A60 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_23;                             // 0x2EA0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_22;                             // 0x32E0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_21;                             // 0x3720 (size: 0x440)
    FAnimNode_SpringBone AnimGraphNode_SpringBone_2;                                  // 0x3B60 (size: 0x128)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_20;                             // 0x3C90 (size: 0x440)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x40D0 (size: 0x30)
    FAnimNode_Trail AnimGraphNode_Trail_2;                                            // 0x4100 (size: 0x260)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_19;                             // 0x4360 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_18;                             // 0x47A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_17;                             // 0x4BE0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16;                             // 0x5020 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15;                             // 0x5460 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14;                             // 0x58A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x5CE0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x6120 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x6560 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x69A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x6DE0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x7220 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x7660 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x7AA0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x7EE0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x8320 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x8760 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x8BA0 (size: 0x440)
    FAnimNode_Trail AnimGraphNode_Trail_1;                                            // 0x8FE0 (size: 0x260)
    FAnimNode_SpringBone AnimGraphNode_SpringBone_1;                                  // 0x9240 (size: 0x128)
    FAnimNode_Trail AnimGraphNode_Trail;                                              // 0x9370 (size: 0x260)
    FAnimNode_SpringBone AnimGraphNode_SpringBone;                                    // 0x95D0 (size: 0x128)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x9700 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x9B40 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_FlyingBroom(int32 EntryPoint);
}; // Size: 0x9F80

#endif
