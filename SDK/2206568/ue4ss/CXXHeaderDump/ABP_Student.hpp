#ifndef UE4SS_SDK_ABP_Student_HPP
#define UE4SS_SDK_ABP_Student_HPP

class UABP_Student_C : public UEnemy_AnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0690 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0698 (size: 0x30)
    FAnimNode_AbilityAnimPlayer AnimGraphNode_AbilityAnimPlayer;                      // 0x06C8 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0778 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x07A8 (size: 0xB0)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x0860 (size: 0xB0)
    FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance;                              // 0x0910 (size: 0xA0)
    FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode;                                // 0x09B0 (size: 0x1B0)
    FAnimNode_AvaInertialization AnimGraphNode_AvaInertialization;                    // 0x0B60 (size: 0x80)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x0BE0 (size: 0xA0)
    float __CustomProperty_Alpha_F1978D8B4221F52E612EB48690FE99F8;                    // 0x0C80 (size: 0x4)
    bool AlwaysTrue;                                                                  // 0x0C84 (size: 0x1)
    FVector GazeTargetWS;                                                             // 0x0C88 (size: 0xC)
    float GazeTargetWeight;                                                           // 0x0C94 (size: 0x4)
    float ShoulderFixupAlpha;                                                         // 0x0C98 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void AnimNotify_FireWand();
    void AnimNotify_DeathStart();
    void BlueprintBeginPlay();
    void AnimNotify_StartupAbility();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void ExecuteUbergraph_ABP_Student(int32 EntryPoint);
}; // Size: 0xC9C

#endif
