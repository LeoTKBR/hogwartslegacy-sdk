#ifndef UE4SS_SDK_UI_BP_NoDismount_HPP
#define UE4SS_SDK_UI_BP_NoDismount_HPP

class UUI_BP_NoDismount_C : public UNoMountHUDBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UWidgetAnimation* fade;                                                     // 0x02F8 (size: 0x8)
    class UImage* NoDismount;                                                         // 0x0300 (size: 0x8)
    class UImage* NoFly;                                                              // 0x0308 (size: 0x8)
    class UCanvasPanel* Root;                                                         // 0x0310 (size: 0x8)

    void GetIcon();
    void SetIconVisible(bool CanDismount, bool CanFly);
    void Construct();
    void WidgetAnimationEvt_Fade_K2Node_WidgetAnimationEvent_0();
    void OnUseStateChanged(bool Show);
    void HideNoDismount(bool CanDismount, bool CanFly);
    void ExecuteUbergraph_UI_BP_NoDismount(int32 EntryPoint);
}; // Size: 0x318

#endif
