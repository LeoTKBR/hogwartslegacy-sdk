#ifndef UE4SS_SDK_ABP_TransfigurationPlaceDown_HPP
#define UE4SS_SDK_ABP_TransfigurationPlaceDown_HPP

class UABP_TransfigurationPlaceDown_C : public UAnimInstance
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
    class ABP_TransfigurationPreviewPlacementAnimator_C* PlacementAnimator;           // 0x0908 (size: 0x8)
    int32 SelectedAnim;                                                               // 0x0910 (size: 0x4)
    bool PlaceDownComplete;                                                           // 0x0914 (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_4120AD794D27CE49AF1F02B0A930B772();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_051B8CFF45064601BFF0468A2B3AF2CB();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_710B6E30478BC906DAC337AF37347A01();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_TransfigurationPlaceDown_AnimGraphNode_TransitionResult_330310B7402253D0DF9F099347ED1411();
    void AnimNotify_PlacementImpact();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void AnimNotify_PlaceDownFinished();
    void ExecuteUbergraph_ABP_TransfigurationPlaceDown(int32 EntryPoint);
}; // Size: 0x915

#endif
