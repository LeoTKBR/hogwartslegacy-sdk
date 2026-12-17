#ifndef UE4SS_SDK_SK_HUM_M_Hat_PotionHat02_Master_PP_HPP
#define UE4SS_SDK_SK_HUM_M_Hat_PotionHat02_Master_PP_HPP

class USK_HUM_M_Hat_PotionHat02_Master_PP_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x0300 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x0740 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x0B80 (size: 0x440)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0FC0 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x0FE0 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x10F8 (size: 0x20)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_SK_HUM_M_Hat_PotionHat02_Master_PP(int32 EntryPoint);
}; // Size: 0x1118

#endif
