#ifndef UE4SS_SDK_ABP_WE_HungryForRubbish_HPP
#define UE4SS_SDK_ABP_WE_HungryForRubbish_HPP

class UABP_WE_HungryForRubbish_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7;                      // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6;                      // 0x0320 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5;                      // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4;                      // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x03C0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x03E8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0410 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x0438 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_5;                                // 0x04B8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x04E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_4;                                // 0x0568 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x0598 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_3;                                // 0x0618 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0648 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x06C8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x06F8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0778 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x07A8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0828 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0858 (size: 0xB0)
    bool Waiting?;                                                                    // 0x0908 (size: 0x1)
    bool Eating?;                                                                     // 0x0909 (size: 0x1)
    bool Burping?;                                                                    // 0x090A (size: 0x1)
    class ABP_WE_HungryForRubbish_Bin_C* Actor ref;                                   // 0x0910 (size: 0x8)

    void AnimGraph(FPoseLink& AnimGraph);
    void Set Burp Timer(float Min, float Max);
    void BurpTimer();
    void BlueprintBeginPlay();
    void AnimNotify_BackToIdle();
    void AnimNotify_StartedBurp();
    void AnimNotify_LeavingIdle();
    void ExecuteUbergraph_ABP_WE_HungryForRubbish(int32 EntryPoint);
}; // Size: 0x918

#endif
