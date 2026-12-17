#ifndef UE4SS_SDK_VFX_BP_Detected_ScreenFX_HPP
#define UE4SS_SDK_VFX_BP_Detected_ScreenFX_HPP

class AVFX_BP_Detected_ScreenFX_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPostProcessComponent* Radial_Blur_SC_PostProcess;                          // 0x0250 (size: 0x8)
    class UPostProcessComponent* Contrast_PostProcess;                                // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    float Camera_Timeline_Blur_Amount_C41BD6754AC3946F7F8B5B883B518082;               // 0x0268 (size: 0x4)
    float Camera_Timeline_Contrast_C41BD6754AC3946F7F8B5B883B518082;                  // 0x026C (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Camera_Timeline__Direction_C41BD6754AC3946F7F8B5B883B518082; // 0x0270 (size: 0x1)
    class UTimelineComponent* Camera_Timeline;                                        // 0x0278 (size: 0x8)
    class UVFX_BP_Detected_HUD_FlashColor_C* Flash;                                   // 0x0280 (size: 0x8)
    FVFX_BP_Detected_ScreenFX_CFlash_UI Flash_UI;                                     // 0x0288 (size: 0x10)
    void Flash_UI();
    float NewVar_0;                                                                   // 0x0298 (size: 0x4)

    void Camera_Timeline__FinishedFunc();
    void Camera_Timeline__UpdateFunc();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_VFX_BP_Detected_ScreenFX(int32 EntryPoint);
    void Flash_UI__DelegateSignature();
}; // Size: 0x29C

#endif
