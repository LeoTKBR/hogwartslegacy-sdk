#ifndef UE4SS_SDK_ABP_Tier3_HPP
#define UE4SS_SDK_ABP_Tier3_HPP

class UABP_Tier3_C : public UEnemy_AnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0690 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0698 (size: 0x30)
    FAnimNode_AbilityAnimPlayer AnimGraphNode_AbilityAnimPlayer;                      // 0x06C8 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0778 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x07A8 (size: 0xB0)
    FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode;                                // 0x0858 (size: 0x1B0)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x0A10 (size: 0xB0)
    FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance;                              // 0x0AC0 (size: 0xA0)
    bool AlwaysTrue;                                                                  // 0x0B60 (size: 0x1)
    FVector GazeTargetWS;                                                             // 0x0B64 (size: 0xC)
    float GazeTargetWeight;                                                           // 0x0B70 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void AnimNotify_FireWand();
    void AnimNotify_DeathStart();
    void BlueprintBeginPlay();
    void AnimNotify_StartupAbility();
    void ExecuteUbergraph_ABP_Tier3(int32 EntryPoint);
}; // Size: 0xB74

#endif
