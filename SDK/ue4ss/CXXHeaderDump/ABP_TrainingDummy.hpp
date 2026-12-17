#ifndef UE4SS_SDK_ABP_TrainingDummy_HPP
#define UE4SS_SDK_ABP_TrainingDummy_HPP

class UABP_TrainingDummy_C : public UEnemy_AnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0690 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0698 (size: 0x30)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x06D0 (size: 0xB0)
    FAnimNode_AbilityAnimPlayer AnimGraphNode_AbilityAnimPlayer;                      // 0x0780 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0830 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0860 (size: 0xB0)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0910 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0930 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_16;                             // 0x0950 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_15;                             // 0x0D90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_14;                             // 0x11D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_13;                             // 0x1610 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_12;                             // 0x1A50 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_11;                             // 0x1E90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_10;                             // 0x22D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_9;                              // 0x2710 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_8;                              // 0x2B50 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_7;                              // 0x2F90 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_6;                              // 0x33D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_5;                              // 0x3810 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x3C50 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x4090 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x44D0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x4910 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x4D50 (size: 0x440)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_TrainingDummy(int32 EntryPoint);
}; // Size: 0x5190

#endif
