#ifndef UE4SS_SDK_BP_SceneAction_GearPreview_Camera_HPP
#define UE4SS_SDK_BP_SceneAction_GearPreview_Camera_HPP

class UBP_SceneAction_GearPreview_Camera_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class UActorProvider* CameraTransitionController;                                 // 0x00B0 (size: 0x8)
    TMap<EGearSlotIDEnum, UActorProvider*> GearSlotCameras;                           // 0x00B8 (size: 0x50)
    float TransitionDuration;                                                         // 0x0108 (size: 0x4)
    FHermesBPDelegateHandle Handle;                                                   // 0x0110 (size: 0x10)

    void TransitionToCameraForSlot(EGearSlotIDEnum GearSlot, float Duration, bool& Result);
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void UpdateVendorPreviewGearCamera(const class UObject* Caller);
    void ExecuteUbergraph_BP_SceneAction_GearPreview_Camera(int32 EntryPoint);
}; // Size: 0x120

#endif
