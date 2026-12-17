#ifndef UE4SS_SDK_ABP_DummyActor_HPP
#define UE4SS_SDK_ABP_DummyActor_HPP

class UABP_DummyActor_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance;                              // 0x02F8 (size: 0xA0)
    FAnimNode_IKMasterNode AnimGraphNode_IKMasterNode;                                // 0x0398 (size: 0x1B0)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x0550 (size: 0xB0)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0600 (size: 0x80)
    class UAnimSequence* Idle Anim;                                                   // 0x0680 (size: 0x8)

    void AnimGraph(FPoseLink& AnimGraph);
    void BlueprintInitializeAnimation();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void ExecuteUbergraph_ABP_DummyActor(int32 EntryPoint);
}; // Size: 0x688

#endif
