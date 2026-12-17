#ifndef UE4SS_SDK_ABP_F_CMB_StuUni03_Robed_Dynamics_Master_HPP
#define UE4SS_SDK_ABP_F_CMB_StuUni03_Robed_Dynamics_Master_HPP

class UABP_F_CMB_StuUni03_Robed_Dynamics_Master_C : public UAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x02C8 (size: 0x30)
    FAnimNode_CopyPoseFromMesh AnimGraphNode_CopyPoseFromMesh;                        // 0x02F8 (size: 0x1D8)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_F_CMB_StuUni03_Robed_Dynamics_Master(int32 EntryPoint);
}; // Size: 0x4D0

#endif
