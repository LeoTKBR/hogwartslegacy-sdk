#ifndef UE4SS_SDK_ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master_HPP
#define UE4SS_SDK_ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master_HPP

class UABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x02C8 (size: 0x20)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x02E8 (size: 0x20)
    FAnimNode_LinkedInputPose AnimGraphNode_LinkedInputPose;                          // 0x0308 (size: 0x118)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0420 (size: 0x30)
    FAnimNode_SpringBone AnimGraphNode_SpringBone_3;                                  // 0x0450 (size: 0x128)
    FAnimNode_SpringBone AnimGraphNode_SpringBone_2;                                  // 0x0578 (size: 0x128)
    FAnimNode_SpringBone AnimGraphNode_SpringBone_1;                                  // 0x06A0 (size: 0x128)
    FAnimNode_SpringBone AnimGraphNode_SpringBone;                                    // 0x07C8 (size: 0x128)

    void AnimGraph(FPoseLink InPose, FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_HUM_F_Hair_STUHair25_AfroLooseCurls_Master(int32 EntryPoint);
}; // Size: 0x8F0

#endif
