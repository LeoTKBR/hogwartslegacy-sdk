#ifndef UE4SS_SDK_UI_BP_ErrorMessage_HPP
#define UE4SS_SDK_UI_BP_ErrorMessage_HPP

class UUI_BP_ErrorMessage_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ShowErrorMessage;                                         // 0x02F0 (size: 0x8)
    class UImage* ErrorImage;                                                         // 0x02F8 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessage;                                            // 0x0300 (size: 0x8)

    void DisplayErrorMessage(FString Key, float DisplayTime);
    void Construct();
    void HermesDisplayErrorMessage(const class UObject* Caller, FString String);
    void WidgetAnimationEvt_ShowErrorMessage_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_UI_BP_ErrorMessage(int32 EntryPoint);
}; // Size: 0x308

#endif
