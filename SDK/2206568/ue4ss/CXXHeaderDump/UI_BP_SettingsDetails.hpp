#ifndef UE4SS_SDK_UI_BP_SettingsDetails_HPP
#define UE4SS_SDK_UI_BP_SettingsDetails_HPP

class UUI_BP_SettingsDetails_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* Appear;                                                   // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* Description;                                             // 0x0338 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* detailsBack;                                  // 0x0340 (size: 0x8)
    FUI_BP_SettingsDetails_CSettingsDetailCollapseDispatch SettingsDetailCollapseDispatch; // 0x0348 (size: 0x10)
    void SettingsDetailCollapseDispatch();
    float appearTime;                                                                 // 0x0358 (size: 0x4)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetupTooltipDescription(FString NewDescription);
    void PlaySettingsDetailsCollapseAnim();
    void PlaySettingsDetailsAppearAnim();
    void ExecuteUbergraph_UI_BP_SettingsDetails(int32 EntryPoint);
    void SettingsDetailCollapseDispatch__DelegateSignature();
}; // Size: 0x35C

#endif
