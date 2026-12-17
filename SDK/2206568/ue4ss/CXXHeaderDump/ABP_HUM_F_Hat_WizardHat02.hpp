#ifndef UE4SS_SDK_ABP_HUM_F_Hat_WizardHat02_HPP
#define UE4SS_SDK_ABP_HUM_F_Hat_WizardHat02_HPP

class UABP_HUM_F_Hat_WizardHat02_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x0300 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x0740 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x0B80 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x0FC0 (size: 0x440)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x1400 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x1420 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x1538 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x1560 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x19A0 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HUM_F_Hat_WizardHat02(int32 EntryPoint);
}; // Size: 0x1DE0

#endif
