#ifndef UE4SS_SDK_ABP_Puffskein_Offspring_PostProcess_HPP
#define UE4SS_SDK_ABP_Puffskein_Offspring_PostProcess_HPP

class UABP_Puffskein_Offspring_PostProcess_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x02F8 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0410 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0430 (size: 0x20)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x0450 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x0568 (size: 0x118)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone_1;                                  // 0x0680 (size: 0x108)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x0788 (size: 0x108)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Puffskein_Offspring_PostProcess_AnimGraphNode_ModifyBone_5DD55C264E787951B73F44BE116920F1();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Puffskein_Offspring_PostProcess_AnimGraphNode_ModifyBone_65875B244C12C2653CE4FCB3CA73D91C();
    void ExecuteUbergraph_ABP_Puffskein_Offspring_PostProcess(int32 EntryPoint);
}; // Size: 0x890

#endif
