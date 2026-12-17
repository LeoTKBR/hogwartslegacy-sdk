#ifndef UE4SS_SDK_ABP_Sheep_PostProcess_HPP
#define UE4SS_SDK_ABP_Sheep_PostProcess_HPP

class UABP_Sheep_PostProcess_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x02F8 (size: 0x80)
    FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive;                              // 0x0378 (size: 0xC8)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x0440 (size: 0x118)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Sheep_PostProcess_AnimGraphNode_ApplyAdditive_80DA9351470A015A22073E85E05781D1();
    void ExecuteUbergraph_ABP_Sheep_PostProcess(int32 EntryPoint);
}; // Size: 0x558

#endif
