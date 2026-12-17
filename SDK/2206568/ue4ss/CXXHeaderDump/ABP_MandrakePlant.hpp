#ifndef UE4SS_SDK_ABP_MandrakePlant_HPP
#define UE4SS_SDK_ABP_MandrakePlant_HPP

class UABP_MandrakePlant_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x02F8 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14;                             // 0x0410 (size: 0x440)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0850 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0870 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x0890 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x0CD0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x1110 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x1550 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x1990 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x1DD0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x2210 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x2650 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x2A90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x2ED0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x3310 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x3750 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x3B90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x3FD0 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_MandrakePlant(int32 EntryPoint);
}; // Size: 0x4410

#endif
