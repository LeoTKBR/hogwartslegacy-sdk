#ifndef UE4SS_SDK_ABP_HebrideanBlack_HPP
#define UE4SS_SDK_ABP_HebrideanBlack_HPP

class UABP_HebrideanBlack_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x02F8 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_10;             // 0x0410 (size: 0x118)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0528 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0548 (size: 0x20)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_9;              // 0x0568 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_8;              // 0x0680 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_7;              // 0x0798 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_6;              // 0x08B0 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_5;              // 0x09C8 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_4;              // 0x0AE0 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_3;              // 0x0BF8 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_2;              // 0x0D10 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController_1;              // 0x0E28 (size: 0x118)
    FAnimNode_BoneDrivenController AnimGraphNode_BoneDrivenController;                // 0x0F40 (size: 0x118)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HebrideanBlack(int32 EntryPoint);
}; // Size: 0x1058

#endif
