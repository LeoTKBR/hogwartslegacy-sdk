#ifndef UE4SS_SDK_ABP_HUM_M_Hat_WizardPoorboy_Master_HPP
#define UE4SS_SDK_ABP_HUM_M_Hat_WizardPoorboy_Master_HPP

class UABP_HUM_M_Hat_WizardPoorboy_Master_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x02F8 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0410 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0430 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x0450 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x0890 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x0CD0 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HUM_M_Hat_WizardPoorboy_Master(int32 EntryPoint);
}; // Size: 0x1110

#endif
