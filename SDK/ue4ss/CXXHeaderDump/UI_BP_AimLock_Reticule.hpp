#ifndef UE4SS_SDK_UI_BP_AimLock_Reticule_HPP
#define UE4SS_SDK_UI_BP_AimLock_Reticule_HPP

class UUI_BP_AimLock_Reticule_C : public UUserWidget_LockOnReticle
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UImage* AimModeCircle;                                                      // 0x02F8 (size: 0x8)
    class UCanvasPanel* CursorPanel;                                                  // 0x0300 (size: 0x8)
    class UImage* MouseCursorRings_1;                                                 // 0x0308 (size: 0x8)
    class UImage* RedDot;                                                             // 0x0310 (size: 0x8)
    class UImage* sparkles;                                                           // 0x0318 (size: 0x8)
    class UImage* TargetCircle;                                                       // 0x0320 (size: 0x8)
    class UImage* TargetDot;                                                          // 0x0328 (size: 0x8)

    void SetAimModeVisibility(const ESlateVisibility InVisibility);
    void SetLockOnVisibility(const ESlateVisibility InVisibility);
    void SetAimModeCircleScale(float InScale);
    void ExecuteUbergraph_UI_BP_AimLock_Reticule(int32 EntryPoint);
}; // Size: 0x330

#endif
