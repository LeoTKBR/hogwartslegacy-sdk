#ifndef UE4SS_SDK_ABP_PropOwl_Base_HPP
#define UE4SS_SDK_ABP_PropOwl_Base_HPP

class UABP_PropOwl_Base_C : public UPropOwl_AnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_20;                     // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_19;                     // 0x0320 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_18;                     // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_17;                     // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_16;                     // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_15;                     // 0x03C0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_14;                     // 0x03E8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_13;                     // 0x0410 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_12;                     // 0x0438 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_11;                     // 0x0460 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_10;                     // 0x0488 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9;                      // 0x04B0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8;                      // 0x04D8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7;                      // 0x0500 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6;                      // 0x0528 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5;                      // 0x0550 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4;                      // 0x0578 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x05A0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x05C8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x05F0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0618 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_9;                          // 0x0640 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_9;                                // 0x06C0 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_8;                          // 0x06F0 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_8;                                // 0x0770 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_7;                          // 0x07A0 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_7;                                // 0x0820 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6;                          // 0x0850 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_6;                                // 0x08D0 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x0900 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_5;                                // 0x0980 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x09B0 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_4;                                // 0x0A30 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x0A60 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_3;                                // 0x0AE0 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0B10 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0B90 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0BC0 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0C40 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0C70 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0CF0 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0D20 (size: 0xB0)
    FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode;                                // 0x0DD0 (size: 0x1B0)
    class UAnimSequence* IdleAnim;                                                    // 0x0F80 (size: 0x8)
    class UAnimSequence* ReactAnim;                                                   // 0x0F88 (size: 0x8)
    float ReactAnimStartPosition;                                                     // 0x0F90 (size: 0x4)
    class UAnimSequence* SleepingAnim;                                                // 0x0F98 (size: 0x8)
    float InitIdleRandomStartPosition;                                                // 0x0FA0 (size: 0x4)
    float ReactRandomStartPositionOffset;                                             // 0x0FA4 (size: 0x4)
    class UAnimSequence* LyingToSleepingAnim;                                         // 0x0FA8 (size: 0x8)
    class UAnimSequence* SleepingToLyingAnim;                                         // 0x0FB0 (size: 0x8)
    class UAnimSequence* IdleToLyingAnim;                                             // 0x0FB8 (size: 0x8)
    class UAnimSequence* LyingToIdleAnim;                                             // 0x0FC0 (size: 0x8)
    class UAnimSequence* LyingAnim;                                                   // 0x0FC8 (size: 0x8)
    float InitSleepingRandomStartPosition;                                            // 0x0FD0 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_22AB2C864AB0CE4A0F37929906FE746C();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_SequencePlayer_A0A5CB7E49165BA7F9325298A3E1A1C0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_46B1CD034930C0EB2B0AE2B6C73B9384();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_A12307DF4B632181970AE586A835D3C6();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_F361240249AD29384FA38091C2809637();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_28C261DB4675FF68D81051953A345F3D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_2973FF6843DBCED3F0A824A3957A9F3D();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_AAAB9EDF41EF227C18F2C0B8385C7BDD();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_B1188A594430A7356FABFFBABC09F3FA();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_16B96FD649CD9BA800B7AA80C6F5CFBC();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_3BF0480148741D1DFDD44C8B5A54EF30();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_08B5DDA74AEE66D9D377E49C571287D0();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PropOwl_Base_AnimGraphNode_TransitionResult_2DBF55E74A7397DE6780228835FC0ECF();
    void BlueprintInitializeAnimation();
    void ExecuteUbergraph_ABP_PropOwl_Base(int32 EntryPoint);
}; // Size: 0xFD4

#endif
