#ifndef UE4SS_SDK_UI_BP_MapsButton_HPP
#define UE4SS_SDK_UI_BP_MapsButton_HPP

class UUI_BP_MapsButton_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* TutorialHighlight;                                        // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnHoverAnimation;                                         // 0x0338 (size: 0x8)
    class UHorizontalBox* buttonBack;                                                 // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* ButtonName;                                              // 0x0348 (size: 0x8)
    class UBorder* highlightBorder;                                                   // 0x0350 (size: 0x8)
    class UCanvasPanel* mainPanel;                                                    // 0x0358 (size: 0x8)
    class UButton* MapButton;                                                         // 0x0360 (size: 0x8)
    class UImage* MissionsAvailable;                                                  // 0x0368 (size: 0x8)
    class UHorizontalBox* textBox;                                                    // 0x0370 (size: 0x8)
    FUI_BP_MapsButton_COnMapsButtonSelected OnMapsButtonSelected;                     // 0x0378 (size: 0x10)
    void OnMapsButtonSelected();
    FString MapIconID;                                                                // 0x0388 (size: 0x10)
    TEnumAsByte<UI_BP_FastTravelDirectionEnum::Type> buttonDirection;                 // 0x0398 (size: 0x1)
    bool IsLocked;                                                                    // 0x0399 (size: 0x1)
    FUI_BP_MapsButton_COnMapsButtonHovered OnMapsButtonHovered;                       // 0x03A0 (size: 0x10)
    void OnMapsButtonHovered();
    FUI_BP_MapsButton_COnMapsButtonUnhovered OnMapsButtonUnhovered;                   // 0x03B0 (size: 0x10)
    void OnMapsButtonUnhovered();

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetButtonDirection();
    void StopTutorialHighlight();
    void PlayTutorialHighlight();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_MapsButton(int32 EntryPoint);
    void OnMapsButtonUnhovered__DelegateSignature();
    void OnMapsButtonHovered__DelegateSignature();
    void OnMapsButtonSelected__DelegateSignature();
}; // Size: 0x3C0

#endif
