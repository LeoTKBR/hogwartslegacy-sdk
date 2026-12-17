#ifndef UE4SS_SDK_ABP_HUM_F_Hat_WitchHat02_Master_HPP
#define UE4SS_SDK_ABP_HUM_F_Hat_WitchHat02_Master_HPP

class UABP_HUM_F_Hat_WitchHat02_Master_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x0300 (size: 0x440)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x0740 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0858 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0878 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x08A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x0CE0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x1120 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x1560 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x19A0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x1DE0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x2220 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x2660 (size: 0x440)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HUM_F_Hat_WitchHat02_Master(int32 EntryPoint);
}; // Size: 0x2AA0

#endif
