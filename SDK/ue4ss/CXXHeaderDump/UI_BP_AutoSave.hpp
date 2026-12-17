#ifndef UE4SS_SDK_UI_BP_AutoSave_HPP
#define UE4SS_SDK_UI_BP_AutoSave_HPP

class UUI_BP_AutoSave_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* SaveLoop_House;                                           // 0x02F0 (size: 0x8)
    class UWidgetAnimation* hideAutoSave;                                             // 0x02F8 (size: 0x8)
    class UWidgetAnimation* showAutoSave;                                             // 0x0300 (size: 0x8)
    class UImage* Houses;                                                             // 0x0308 (size: 0x8)
    bool UseManualHide;                                                               // 0x0310 (size: 0x1)

    void StopLoopingSave();
    void StartLoopingSave();
    void HideSave();
    void ShowSave();
    void WidgetAnimationEvt_hideAutoSave_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_showAutoSave_K2Node_WidgetAnimationEvent_1();
    void ExecuteUbergraph_UI_BP_AutoSave(int32 EntryPoint);
}; // Size: 0x311

#endif
