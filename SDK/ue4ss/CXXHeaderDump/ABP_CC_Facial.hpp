#ifndef UE4SS_SDK_ABP_CC_Facial_HPP
#define UE4SS_SDK_ABP_CC_Facial_HPP

class UABP_CC_Facial_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_CustomizableCharacterFacialPoseBlendNode AnimGraphNode_CustomizableCharacterFacialPoseBlendNode; // 0x02F8 (size: 0xB0)
    FAnimNode_LinkedInputPose AnimGraphNode_SubInput;                                 // 0x03A8 (size: 0x118)
    FAnimNode_CustomizableCharacterEyeCap AnimGraphNode_CustomizableCharacterEyeCap;  // 0x04C0 (size: 0x78)
    FAnimNode_EyeTarget AnimGraphNode_EyeTarget;                                      // 0x0540 (size: 0x160)
    FAnimNode_CustomizableCharacterLocalModifyBoneScales AnimGraphNode_CustomizableCharacterLocalModifyBoneScales; // 0x06A0 (size: 0x60)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void BlueprintInitializeAnimation();
    void ExecuteUbergraph_ABP_CC_Facial(int32 EntryPoint);
}; // Size: 0x700

#endif
