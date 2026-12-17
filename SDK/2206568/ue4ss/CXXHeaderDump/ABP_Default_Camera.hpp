#ifndef UE4SS_SDK_ABP_Default_Camera_HPP
#define UE4SS_SDK_ABP_Default_Camera_HPP

class UABP_Default_Camera_C : public UAnimInstance_ApplyActorTransform
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0308 (size: 0x30)
    FAnimNode_RequestedLayerBlend AnimGraphNode_RequestedLayerBlend;                  // 0x0340 (size: 0xB0)
    FAnimNode_SceneRigCameraDriver AnimGraphNode_SceneRigCameraDriver;                // 0x03F0 (size: 0x30)
    FAnimNode_CameraFixup AnimGraphNode_CameraFixup;                                  // 0x0420 (size: 0x68)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_ABP_Default_Camera(int32 EntryPoint);
}; // Size: 0x488

#endif
