#ifndef UE4SS_SDK_UI_BP_CompanionSelectionButton_HPP
#define UE4SS_SDK_UI_BP_CompanionSelectionButton_HPP

class UUI_BP_CompanionSelectionButton_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ShowHighlight;                                            // 0x0330 (size: 0x8)
    class UButton* compButton;                                                        // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* CompName;                                                // 0x0340 (size: 0x8)
    class UImage* houseIcon;                                                          // 0x0348 (size: 0x8)
    class UVerticalBox* InfoVerticalBox;                                              // 0x0350 (size: 0x8)
    class UImage* UnavailableIcon;                                                    // 0x0358 (size: 0x8)
    FName Companion;                                                                  // 0x0360 (size: 0x8)
    bool IsLocked;                                                                    // 0x0368 (size: 0x1)
    FUI_BP_CompanionSelectionButton_COnCompanionHovered OnCompanionHovered;           // 0x0370 (size: 0x10)
    void OnCompanionHovered(class UUI_BP_CompanionSelectionButton_C* Companion);
    FUI_BP_CompanionSelectionButton_COnCompanionUnhovered OnCompanionUnhovered;       // 0x0380 (size: 0x10)
    void OnCompanionUnhovered(class UUI_BP_CompanionSelectionButton_C* Companion);
    FUI_BP_CompanionSelectionButton_COnCompanionSelected OnCompanionSelected;         // 0x0390 (size: 0x10)
    void OnCompanionSelected(class UUI_BP_CompanionSelectionButton_C* Companion);
    bool isClickable;                                                                 // 0x03A0 (size: 0x1)

    void SetIsSelected(bool IsSelected);
    void SetCompanionData(FName CompName, bool companionLocked, bool companionDisabled);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BndEvt__compButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__compButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__compButton_K2Node_ComponentBoundEvent_2_OnButtonPressedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_CompanionSelectionButton(int32 EntryPoint);
    void OnCompanionSelected__DelegateSignature(class UUI_BP_CompanionSelectionButton_C* Companion);
    void OnCompanionUnhovered__DelegateSignature(class UUI_BP_CompanionSelectionButton_C* Companion);
    void OnCompanionHovered__DelegateSignature(class UUI_BP_CompanionSelectionButton_C* Companion);
}; // Size: 0x3A1

#endif
