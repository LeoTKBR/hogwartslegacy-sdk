#ifndef UE4SS_SDK_BipedCharacter_Retargeted_AnimBP_HPP
#define UE4SS_SDK_BipedCharacter_Retargeted_AnimBP_HPP

class UBipedCharacter_Retargeted_AnimBP_C : public UBiped_AnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0980 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0988 (size: 0x30)
    FAnimNode_AbilityAnimPlayer AnimGraphNode_AbilityAnimPlayer;                      // 0x09B8 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0A68 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0A98 (size: 0xB0)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x0B50 (size: 0xB0)
    FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance;                              // 0x0C00 (size: 0xA0)
    FAnimNode_SequenceEvaluator AnimGraphNode_SequenceEvaluator;                      // 0x0CA0 (size: 0x50)
    FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode;                                // 0x0CF0 (size: 0x1B0)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x0EA0 (size: 0xA0)
    FAnimNode_AvaInertialization AnimGraphNode_AvaInertialization;                    // 0x0F40 (size: 0x80)
    FAnimNode_LinkedAnimGraph AnimGraphNode_LinkedAnimGraph;                          // 0x0FC0 (size: 0xA0)
    float __CustomProperty_Alpha_2472CE0342E67777AB312F9301949E2F;                    // 0x1060 (size: 0x4)
    float MinHipMultiplier;                                                           // 0x1064 (size: 0x4)
    float MaxHipMultiplier;                                                           // 0x1068 (size: 0x4)
    int32 ShowIKFloorContact;                                                         // 0x106C (size: 0x4)
    FVector GazeTargetWS;                                                             // 0x1070 (size: 0xC)
    float GazeTargetWeight;                                                           // 0x107C (size: 0x4)
    class UAnimationComponent* AnimComp;                                              // 0x1080 (size: 0x8)
    float ShoulderFixupAlpha;                                                         // 0x1088 (size: 0x4)
    bool bUsePoseOverride;                                                            // 0x108C (size: 0x1)
    class UAnimSequenceBase* OverridePose;                                            // 0x1090 (size: 0x8)

    void AnimGraph(FPoseLink& AnimGraph);
    void SetHipMultipliers(float DeltaTime);
    void AnimNotify_PickUpPocket();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void SetUsePhotoModePose(bool InUsePhotoModePose, class UAnimSequenceBase* PoseAnimation);
    void ExecuteUbergraph_BipedCharacter_Retargeted_AnimBP(int32 EntryPoint);
}; // Size: 0x1098

#endif
