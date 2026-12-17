#ifndef UE4SS_SDK_ABP_GHO_M_Hair_GHO_Hair01_WigTall_Master_HPP
#define UE4SS_SDK_ABP_GHO_M_Hair_GHO_Hair01_WigTall_Master_HPP

class UABP_GHO_M_Hair_GHO_Hair01_WigTall_Master_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x02F8 (size: 0x118)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x0410 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x0850 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x0C90 (size: 0x440)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x10D0 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x10F0 (size: 0x20)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_GHO_M_Hair_GHO_Hair01_WigTall_Master(int32 EntryPoint);
}; // Size: 0x1110

#endif
