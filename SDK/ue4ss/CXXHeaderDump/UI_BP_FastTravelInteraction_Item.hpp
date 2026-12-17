#ifndef UE4SS_SDK_UI_BP_FastTravelInteraction_Item_HPP
#define UE4SS_SDK_UI_BP_FastTravelInteraction_Item_HPP

class UUI_BP_FastTravelInteraction_Item_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* toInactive;                                               // 0x0330 (size: 0x8)
    class UWidgetAnimation* toActive;                                                 // 0x0338 (size: 0x8)
    class UImage* buttonIcon;                                                         // 0x0340 (size: 0x8)
    class UImage* Fresnel;                                                            // 0x0348 (size: 0x8)
    class UImage* highlight;                                                          // 0x0350 (size: 0x8)
    class UImage* highlightBack;                                                      // 0x0358 (size: 0x8)
    class UImage* iconBack;                                                           // 0x0360 (size: 0x8)
    class UImage* iconBack_1;                                                         // 0x0368 (size: 0x8)
    class UButton* ItemButton;                                                        // 0x0370 (size: 0x8)
    class UHorizontalBox* leftCallout;                                                // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* leftText;                                                // 0x0380 (size: 0x8)
    class UHorizontalBox* rightCallout;                                               // 0x0388 (size: 0x8)
    class UPhoenixTextBlock* rightText;                                               // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* CurrentTextField;                                        // 0x0398 (size: 0x8)
    class UWidgetAnimation* CurrentAnimation;                                         // 0x03A0 (size: 0x8)
    FString ItemName;                                                                 // 0x03A8 (size: 0x10)
    int32 ItemIndex;                                                                  // 0x03B8 (size: 0x4)
    FUI_BP_FastTravelInteraction_Item_COnFastTravelButtonSelected OnFastTravelButtonSelected; // 0x03C0 (size: 0x10)
    void OnFastTravelButtonSelected(class UUI_BP_FastTravelInteraction_Item_C* Button);
    class UWidgetAnimation* CurrentInactiveAnimation;                                 // 0x03D0 (size: 0x8)
    bool Enabled;                                                                     // 0x03D8 (size: 0x1)
    FUI_BP_FastTravelInteraction_Item_COnFastTravelButtonHovered OnFastTravelButtonHovered; // 0x03E0 (size: 0x10)
    void OnFastTravelButtonHovered(class UUI_BP_FastTravelInteraction_Item_C* Button);

    void IsEnabled(bool& Enabled);
    void SetEnable(bool Enable);
    void SetItemState(bool IsActive);
    void SetItemData(int32 ItemIndex, FString ItemId);
    void Construct();
    void OnSynchronizeProperties();
    void BndEvt__itemButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_FastTravelInteraction_Item_itemButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_FastTravelInteraction_Item(int32 EntryPoint);
    void OnFastTravelButtonHovered__DelegateSignature(class UUI_BP_FastTravelInteraction_Item_C* Button);
    void OnFastTravelButtonSelected__DelegateSignature(class UUI_BP_FastTravelInteraction_Item_C* Button);
}; // Size: 0x3F0

#endif
