#ifndef UE4SS_SDK_UI_BP_OwlMailNotification_HPP
#define UE4SS_SDK_UI_BP_OwlMailNotification_HPP

class UUI_BP_OwlMailNotification_C : public UOwlMailNotification
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ShowSenderNameTransition;                                 // 0x02F0 (size: 0x8)
    class UWidgetAnimation* CloseEnvelope;                                            // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ResetEnvelope;                                            // 0x0300 (size: 0x8)
    class UWidgetAnimation* ShowSender;                                               // 0x0308 (size: 0x8)
    class UWidgetAnimation* FadeOut;                                                  // 0x0310 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x0318 (size: 0x8)
    class UUI_BP_LegendItem_C* ReadLegend;                                            // 0x0320 (size: 0x8)
    class UImage* SenderIcon;                                                         // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* SenderName;                                              // 0x0330 (size: 0x8)
    bool AwaitingInput;                                                               // 0x0338 (size: 0x1)
    TArray<FMailEntry> QueuedEntries;                                                 // 0x0340 (size: 0x10)
    FMailEntry CurrentMailEntry;                                                      // 0x0350 (size: 0x58)
    float CurrentCountdownTime;                                                       // 0x03A8 (size: 0x4)
    float MaxCountdownTime;                                                           // 0x03AC (size: 0x4)
    bool isSenderShowing;                                                             // 0x03B0 (size: 0x1)
    bool isAutoPlay;                                                                  // 0x03B1 (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_OwlMailNotification_1();
    void SequenceEvent__ENTRYPOINTUI_BP_OwlMailNotification_0();
    void QueueNotification(FMailEntry NewEntry, int32 DisplayPriority);
    void HideMailNotification();
    void ShowMailNotification(FMailEntry MailEntry);
    void OnInitialized();
    void ShowOwlMail(const class UObject* Caller);
    void WidgetAnimationEvt_FadeIn_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_1();
    void DialogueLineComplete();
    void PreConstruct(bool IsDesignTime);
    void ReadMail();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnEnvelopeClosed();
    void CheckToShowNameTransition();
    void Destruct();
    void ExecuteUbergraph_UI_BP_OwlMailNotification(int32 EntryPoint);
}; // Size: 0x3B2

#endif
