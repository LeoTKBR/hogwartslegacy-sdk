#ifndef UE4SS_SDK_ABP_GAC_TreasureChest_Master_HPP
#define UE4SS_SDK_ABP_GAC_TreasureChest_Master_HPP

class UABP_GAC_TreasureChest_Master_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x02F8 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0320 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0348 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0370 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x03F0 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0420 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x04A0 (size: 0x30)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x04D0 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0500 (size: 0xB0)
    bool Opened;                                                                      // 0x05B0 (size: 0x1)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_GAC_TreasureChest_Master(int32 EntryPoint);
}; // Size: 0x5B1

#endif
