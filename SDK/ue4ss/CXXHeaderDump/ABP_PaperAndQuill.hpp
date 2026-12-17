#ifndef UE4SS_SDK_ABP_PaperAndQuill_HPP
#define UE4SS_SDK_ABP_PaperAndQuill_HPP

class UABP_PaperAndQuill_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_17;                     // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_16;                     // 0x0320 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_15;                     // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_14;                     // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_13;                     // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_12;                     // 0x03C0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_11;                     // 0x03E8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_10;                     // 0x0410 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_9;                      // 0x0438 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_8;                      // 0x0460 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_7;                      // 0x0488 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_6;                      // 0x04B0 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_5;                      // 0x04D8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_4;                      // 0x0500 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x0528 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x0550 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0578 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x05A0 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_6;                          // 0x05C8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_6;                                // 0x0648 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_5;                          // 0x0678 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_5;                                // 0x06F8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_4;                          // 0x0728 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_4;                                // 0x07A8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_3;                          // 0x07D8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_3;                                // 0x0858 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x0888 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0908 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0938 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x09B8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x09E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0A68 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0A98 (size: 0xB0)
    bool DisappearPage;                                                               // 0x0B48 (size: 0x1)
    bool CollectPage;                                                                 // 0x0B49 (size: 0x1)
    bool Accio;                                                                       // 0x0B4A (size: 0x1)
    bool Hit;                                                                         // 0x0B4B (size: 0x1)
    bool HitAgain;                                                                    // 0x0B4C (size: 0x1)
    bool InHit;                                                                       // 0x0B4D (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PaperAndQuill_AnimGraphNode_TransitionResult_3981D324470AF618F324E59C57ED6F96();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PaperAndQuill_AnimGraphNode_TransitionResult_C53472604BB9C2892F6411AFBDC80169();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_PaperAndQuill_AnimGraphNode_TransitionResult_143541534A8F66F545DEB48B2B284F33();
    void AccioPull();
    void HitByOtherSpell();
    void AnimNotify_HitBySpell_Entered();
    void AnimNotify_HitBySpellAgain_Entered();
    void AnimNotify_HitBySpell_Left();
    void ExecuteUbergraph_ABP_PaperAndQuill(int32 EntryPoint);
}; // Size: 0xB4E

#endif
