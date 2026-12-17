#ifndef UE4SS_SDK_ABP_SK_EagleOwl_HPP
#define UE4SS_SDK_ABP_SK_EagleOwl_HPP

class UABP_SK_EagleOwl_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x02F8 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0410 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0430 (size: 0x20)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x0450 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x0568 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x0680 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x0798 (size: 0x118)
    float featherDynAmnt;                                                             // 0x08B0 (size: 0x4)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_SK_EagleOwl(int32 EntryPoint);
}; // Size: 0x8B4

#endif
