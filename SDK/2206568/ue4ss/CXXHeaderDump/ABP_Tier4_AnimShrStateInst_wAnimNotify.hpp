#ifndef UE4SS_SDK_ABP_Tier4_AnimShrStateInst_wAnimNotify_HPP
#define UE4SS_SDK_ABP_Tier4_AnimShrStateInst_wAnimNotify_HPP

class UABP_Tier4_AnimShrStateInst_wAnimNotify_C : public UPhxAnimSharingStateWithNotifyInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03B0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x03B8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x03E8 (size: 0x80)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0468 (size: 0x80)
    FAnimNode_ApplyMeshSpaceAdditive AnimGraphNode_ApplyMeshSpaceAdditive;            // 0x04E8 (size: 0xD0)
    FAnimNode_PoseBlendNode AnimGraphNode_PoseBlendNode;                              // 0x05B8 (size: 0xA0)
    FAnimNode_AmbientFacial AnimGraphNode_AmbientFacial;                              // 0x0660 (size: 0x1D0)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_Tier4_AnimShrStateInst_wAnimNotify(int32 EntryPoint);
}; // Size: 0x830

#endif
