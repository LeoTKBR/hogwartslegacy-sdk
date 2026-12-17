#ifndef UE4SS_SDK_UI_BP_NavBarButton_HPP
#define UE4SS_SDK_UI_BP_NavBarButton_HPP

class UUI_BP_NavBarButton_C : public UTextButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03E8 (size: 0x8)
    class UWidgetAnimation* ShowHighlight;                                            // 0x03F0 (size: 0x8)
    class UImage* highlight;                                                          // 0x03F8 (size: 0x8)
    class UImage* highlightBack;                                                      // 0x0400 (size: 0x8)
    class UUI_BP_NewIndicator_C* newIndicator;                                        // 0x0408 (size: 0x8)
    FUI_BP_NavBarButton_COnHoveredEventDispatcher OnHoveredEventDispatcher;           // 0x0410 (size: 0x10)
    void OnHoveredEventDispatcher(class UUI_BP_NavBarButton_C* Me);
    FUI_BP_NavBarButton_COnClickedEventDispatcher OnClickedEventDispatcher;           // 0x0420 (size: 0x10)
    void OnClickedEventDispatcher(class UUI_BP_NavBarButton_C* Me);
    FUI_BP_NavBarButton_COnUnhoveredEventDispatcher OnUnhoveredEventDispatcher;       // 0x0430 (size: 0x10)
    void OnUnhoveredEventDispatcher();
    bool IsSelected;                                                                  // 0x0440 (size: 0x1)
    FName Category;                                                                   // 0x0444 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetItemCount(int32 NewCount);
    void SetSelectedState(bool isSelectedButton);
    void OnSynchronizeProperties();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature();
    void Construct();
    void ExecuteUbergraph_UI_BP_NavBarButton(int32 EntryPoint);
    void OnUnhoveredEventDispatcher__DelegateSignature();
    void OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
}; // Size: 0x44C

#endif
