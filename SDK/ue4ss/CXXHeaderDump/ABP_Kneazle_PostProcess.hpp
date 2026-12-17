#ifndef UE4SS_SDK_ABP_Kneazle_PostProcess_HPP
#define UE4SS_SDK_ABP_Kneazle_PostProcess_HPP

class UABP_Kneazle_PostProcess_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x02F8 (size: 0x118)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0410 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0430 (size: 0x20)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_4;                              // 0x0450 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_3;                              // 0x0890 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_2;                              // 0x0CD0 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics_1;                              // 0x1110 (size: 0x440)
    FAnimNode_AnimDynamics AnimGraphNode_AnimDynamics;                                // 0x1550 (size: 0x440)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;                            // 0x1990 (size: 0x28)
    FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;                              // 0x19B8 (size: 0x28)
    FAnimNode_MultiWayBlend AnimGraphNode_MultiWayBlend;                              // 0x19E0 (size: 0x50)
    FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;                            // 0x1A30 (size: 0x158)
    float PlayRate;                                                                   // 0x1B88 (size: 0x4)
    class UAmbulatory_AnimInstance* AnimBP;                                           // 0x1B90 (size: 0x8)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Kneazle_PostProcess_AnimGraphNode_MultiWayBlend_3E1CC2A84448314DDEC433955168967D();
    void BlueprintUpdateAnimation(float DeltaTimeX);
    void BlueprintInitializeAnimation();
    void ExecuteUbergraph_ABP_Kneazle_PostProcess(int32 EntryPoint);
}; // Size: 0x1B98

#endif
