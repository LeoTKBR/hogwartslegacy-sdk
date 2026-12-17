#ifndef UE4SS_SDK_ABP_HW_Lumos_Moth_Master_Skeleton_HPP
#define UE4SS_SDK_ABP_HW_Lumos_Moth_Master_Skeleton_HPP

class UABP_HW_Lumos_Moth_Master_Skeleton_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_17;                     // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_16;                     // 0x0320 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_15;                     // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_14;                     // 0x0370 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_10;                         // 0x0398 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_12;                               // 0x0418 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_9;                          // 0x0448 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_11;                               // 0x04C8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_8;                          // 0x04F8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_10;                               // 0x0578 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_13;                     // 0x05A8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_12;                     // 0x05D0 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_7;                          // 0x05F8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_9;                                // 0x0678 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_11;                     // 0x06A8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_10;                     // 0x06D0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9;                      // 0x06F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8;                      // 0x0720 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7;                      // 0x0748 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6;                      // 0x0770 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5;                      // 0x0798 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4;                      // 0x07C0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x07E8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x0810 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0838 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0860 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6;                          // 0x0888 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_8;                                // 0x0908 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x0938 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_7;                                // 0x09B8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x09E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_6;                                // 0x0A68 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x0A98 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_5;                                // 0x0B18 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0B48 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_4;                                // 0x0BC8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0BF8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_3;                                // 0x0C78 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0CA8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0D28 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine_2;                              // 0x0D58 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0E08 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine_1;                              // 0x0E38 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0EE8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0F18 (size: 0xB0)
    FAnimNode_RotateRootBone AnimGraphNode_RotateRootBone;                            // 0x0FC8 (size: 0xA0)
    bool bAwake;                                                                      // 0x1068 (size: 0x1)
    bool bOrbiting;                                                                   // 0x1069 (size: 0x1)
    bool bWasAwake;                                                                   // 0x106A (size: 0x1)
    float IdleStartTime;                                                              // 0x106C (size: 0x4)
    float TimeToIdleBreak;                                                            // 0x1070 (size: 0x4)
    int32 IdleBreakNum;                                                               // 0x1074 (size: 0x4)
    float Y (Pitch);                                                                  // 0x1078 (size: 0x4)
    float Z (Yaw);                                                                    // 0x107C (size: 0x4)
    float CurrentPitch;                                                               // 0x1080 (size: 0x4)
    float CurrentYaw;                                                                 // 0x1084 (size: 0x4)
    float LerpAlpha;                                                                  // 0x1088 (size: 0x4)
    bool Hovering;                                                                    // 0x108C (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_EA61ECA94AB954E87BD169BD0B3EF8EB();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_608F54E445AE66315FBCB4B6463F776C();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_D80B40BB43133211F8F333820744B051();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_77F1A73E4D580B483751689F6D19488D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_807DE6044BCECD75103D02859BD338B0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_B3891FD54AF4D708524EFB86EA25EBE9();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_010C8999467553163B37B383D23C26EE();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_394A41D244B9F9A74A96BB98EE518EBE();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_0B07EAEA415BA5E7E888A88A3196C6AC();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_05E73E504E5A9CC4EFA036BDAF8B71ED();
    void ToggleFlying(bool bFly);
    void ToggleOrbiting(bool bOrbit);
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_B87BD7CF4EF5FE671D18D38CA8283A12();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_B32670FE42E77D9CBA7E39A6985E9E04();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_8ABF1441430C8196E6E3A097F8673ECC();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton_AnimGraphNode_TransitionResult_26D0F8F847360C952F6900ABF1ED1772();
    void ExecuteUbergraph_ABP_HW_Lumos_Moth_Master_Skeleton(int32 EntryPoint);
}; // Size: 0x108D

#endif
