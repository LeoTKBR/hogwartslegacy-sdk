#ifndef UE4SS_SDK_ABP_Kneazle_Creature_HPP
#define UE4SS_SDK_ABP_Kneazle_Creature_HPP

class UABP_Kneazle_Creature_C : public UNPC_AnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0670 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0678 (size: 0x30)
    FAnimNode_AbilityAnimPlayer AnimGraphNode_AbilityAnimPlayer;                      // 0x06A8 (size: 0xB0)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0758 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0788 (size: 0xB0)
    FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode;                                // 0x0838 (size: 0x1B0)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x09F0 (size: 0xB0)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_Kneazle_Creature(int32 EntryPoint);
}; // Size: 0xAA0

#endif
