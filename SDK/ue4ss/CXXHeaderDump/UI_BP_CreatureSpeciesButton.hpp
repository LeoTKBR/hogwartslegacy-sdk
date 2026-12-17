#ifndef UE4SS_SDK_UI_BP_CreatureSpeciesButton_HPP
#define UE4SS_SDK_UI_BP_CreatureSpeciesButton_HPP

class UUI_BP_CreatureSpeciesButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* TutorialBounce;                                           // 0x0270 (size: 0x8)
    class UWidgetAnimation* SpeciesSelected;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* OnSpeciesButtonHover;                                     // 0x0280 (size: 0x8)
    class UCanvasPanel* buttonContent;                                                // 0x0288 (size: 0x8)
    class UButton* ClickButton;                                                       // 0x0290 (size: 0x8)
    class UImage* CreatureImage;                                                      // 0x0298 (size: 0x8)
    class UPhoenixImage* emptyIcon;                                                   // 0x02A0 (size: 0x8)
    class UPhoenixImage* selectedBorder;                                              // 0x02A8 (size: 0x8)
    class UPhoenixImage* selectedGlow;                                                // 0x02B0 (size: 0x8)
    class UImage* TutorialHighlight;                                                  // 0x02B8 (size: 0x8)
    FUI_BP_CreatureSpeciesButton_COnHovered OnHovered;                                // 0x02C0 (size: 0x10)
    void OnHovered(class UUI_BP_CreatureSpeciesButton_C* Button);
    FUI_BP_CreatureSpeciesButton_COnUnhovered OnUnhovered;                            // 0x02D0 (size: 0x10)
    void OnUnhovered(class UUI_BP_CreatureSpeciesButton_C* Button);
    FUI_BP_CreatureSpeciesButton_COnClicked OnClicked;                                // 0x02E0 (size: 0x10)
    void OnClicked(class UUI_BP_CreatureSpeciesButton_C* Button);
    FName TypeID;                                                                     // 0x02F0 (size: 0x8)
    bool Highlighted;                                                                 // 0x02F8 (size: 0x1)
    bool Enabled;                                                                     // 0x02F9 (size: 0x1)
    bool IsEmpty;                                                                     // 0x02FA (size: 0x1)
    bool IsSelected;                                                                  // 0x02FB (size: 0x1)

    void SetEmptyButton(bool IsEmpty);
    void SetIsSelected(bool buttonSelected);
    void SetEnabled(bool Enabled);
    void SetHighlighted(bool NewHighlighted);
    void GetSpeciesID(FName& TypeID);
    void InitSpeciesButton(FName TypeID, int32 Count);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__ClickButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__ClickButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void CustomEvent(bool bIsTutorialHighlighted);
    void ExecuteUbergraph_UI_BP_CreatureSpeciesButton(int32 EntryPoint);
    void OnClicked__DelegateSignature(class UUI_BP_CreatureSpeciesButton_C* Button);
    void OnUnhovered__DelegateSignature(class UUI_BP_CreatureSpeciesButton_C* Button);
    void OnHovered__DelegateSignature(class UUI_BP_CreatureSpeciesButton_C* Button);
}; // Size: 0x2FC

#endif
