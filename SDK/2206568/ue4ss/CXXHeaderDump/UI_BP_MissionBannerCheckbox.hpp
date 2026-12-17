#ifndef UE4SS_SDK_UI_BP_MissionBannerCheckbox_HPP
#define UE4SS_SDK_UI_BP_MissionBannerCheckbox_HPP

class UUI_BP_MissionBannerCheckbox_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ShowStepComplete;                                         // 0x0330 (size: 0x8)
    class UPhoenixRichTextBlock* CheckboxText;                                        // 0x0338 (size: 0x8)
    class UHorizontalBox* CollapsableContents;                                        // 0x0340 (size: 0x8)
    class USizeBox* CollapsingSizeBox;                                                // 0x0348 (size: 0x8)
    class UImage* waypointIcon;                                                       // 0x0350 (size: 0x8)

    void UpdateIconColor(FLinearColor NewColor);
    void ShowPaper(bool ShowPaper);
    void SetCheckmarkData(FText StepText, bool IsCompleted, FString ObjectiveIcon, FLinearColor IconTint);
    void SetDynamicSizeBoxHeight();
    void WidgetAnimationEvt_ShowStepComplete_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_UI_BP_MissionBannerCheckbox(int32 EntryPoint);
}; // Size: 0x358

#endif
