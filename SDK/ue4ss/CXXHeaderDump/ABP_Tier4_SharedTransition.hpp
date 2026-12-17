#ifndef UE4SS_SDK_ABP_Tier4_SharedTransition_HPP
#define UE4SS_SDK_ABP_Tier4_SharedTransition_HPP

class UABP_Tier4_SharedTransition_C : public UAnimSharingTransitionInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02D8 (size: 0x30)
    FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;                          // 0x0308 (size: 0xA0)
    FAnimNode_CopyPoseFromMesh AnimGraphNode_CopyPoseFromMesh_1;                      // 0x03A8 (size: 0x1D8)
    FAnimNode_CopyPoseFromMesh AnimGraphNode_CopyPoseFromMesh;                        // 0x0580 (size: 0x1D8)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_Tier4_SharedTransition(int32 EntryPoint);
}; // Size: 0x758

#endif
