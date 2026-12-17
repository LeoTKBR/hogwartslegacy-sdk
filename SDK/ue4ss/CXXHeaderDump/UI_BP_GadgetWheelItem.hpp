#ifndef UE4SS_SDK_UI_BP_GadgetWheelItem_HPP
#define UE4SS_SDK_UI_BP_GadgetWheelItem_HPP

class UUI_BP_GadgetWheelItem_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnHoverAnimation;                                         // 0x0330 (size: 0x8)
    class UWidgetAnimation* SelectedAnimation;                                        // 0x0338 (size: 0x8)
    class UImage* ActiveFlames;                                                       // 0x0340 (size: 0x8)
    class UImage* ActiveGlow;                                                         // 0x0348 (size: 0x8)
    class UCanvasPanel* ActiveHighlight;                                              // 0x0350 (size: 0x8)
    class UPhoenixImage* ActiveSparks;                                                // 0x0358 (size: 0x8)
    class UImage* BackgroundFill;                                                     // 0x0360 (size: 0x8)
    class UButton* BoundingBox;                                                       // 0x0368 (size: 0x8)
    class UCanvasPanel* buttonContent;                                                // 0x0370 (size: 0x8)
    class UCanvasPanel* Count;                                                        // 0x0378 (size: 0x8)
    class UPhoenixImage* goldLeafHighlight;                                           // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* ItemCountText;                                           // 0x0388 (size: 0x8)
    class UImage* ItemIcon;                                                           // 0x0390 (size: 0x8)
    class UImage* LockedImage;                                                        // 0x0398 (size: 0x8)
    class UUI_BP_NewIndicator_C* newIndicator;                                        // 0x03A0 (size: 0x8)
    class UImage* Outline;                                                            // 0x03A8 (size: 0x8)
    class UPhoenixImage* selectedGlow;                                                // 0x03B0 (size: 0x8)
    class UPhoenixImage* selectedOutline;                                             // 0x03B8 (size: 0x8)
    bool IsLocked;                                                                    // 0x03C0 (size: 0x1)
    FName ItemName;                                                                   // 0x03C4 (size: 0x8)
    FUI_BP_GadgetWheelItem_COnClickEvent OnClickEvent;                                // 0x03D0 (size: 0x10)
    void OnClickEvent();
    int32 WedgePosition;                                                              // 0x03E0 (size: 0x4)
    FSlateColor DefaultHighlightColor;                                                // 0x03E8 (size: 0x28)
    TMap<FName, FSlateColor> PotionColorMap;                                          // 0x0410 (size: 0x50)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetActiveHighlightColor();
    void UpdateFillMeter();
    void SetNewItemIndicatorVisibility(bool IsUnlocked);
    void ToggleHighlight(bool isHighlighted);
    void SetItemData(FName ItemName, int32 Count, bool IsUnlocked);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_GadgetWheelItem_BoundingBox_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void ItemMeterIconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void UpdateToolMeter(float Percentage);
    void ExecuteUbergraph_UI_BP_GadgetWheelItem(int32 EntryPoint);
    void OnClickEvent__DelegateSignature();
}; // Size: 0x460

#endif
