#ifndef UE4SS_SDK_ABP_FastTravel_Brazier_HPP
#define UE4SS_SDK_ABP_FastTravel_Brazier_HPP

class UABP_FastTravel_Brazier_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_LinkedAnimGraph AnimGraphNode_SubInstance;                              // 0x02F8 (size: 0xA0)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x03A0 (size: 0xB0)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_FastTravel_Brazier(int32 EntryPoint);
}; // Size: 0x450

#endif
