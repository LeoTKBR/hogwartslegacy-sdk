#ifndef UE4SS_SDK_UI_BP_FailButton_HPP
#define UE4SS_SDK_UI_BP_FailButton_HPP

class UUI_BP_FailButton_C : public UTextButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03E8 (size: 0x8)
    class UWidgetAnimation* OnTextButtonHovered;                                      // 0x03F0 (size: 0x8)
    class USizeBox* ButtonSizeBox;                                                    // 0x03F8 (size: 0x8)
    FUI_BP_FailButton_COnClickEventDispatcher OnClickEventDispatcher;                 // 0x0400 (size: 0x10)
    void OnClickEventDispatcher(class UUI_BP_FailButton_C* TextButton);
    FUI_BP_FailButton_COnButtonHoverDispatcher OnButtonHoverDispatcher;               // 0x0410 (size: 0x10)
    void OnButtonHoverDispatcher(class UUI_BP_FailButton_C* TextButton);
    FUI_BP_FailButton_COnButtonUnhoverDispatcher OnButtonUnhoverDispatcher;           // 0x0420 (size: 0x10)
    void OnButtonUnhoverDispatcher(class UUI_BP_FailButton_C* TextButton);

    void SetButtonText(FString newText);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_96_OnButtonReleasedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_92_OnButtonPressedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_FailButton(int32 EntryPoint);
    void OnButtonUnhoverDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void OnButtonHoverDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
    void OnClickEventDispatcher__DelegateSignature(class UUI_BP_FailButton_C* TextButton);
}; // Size: 0x430

#endif
