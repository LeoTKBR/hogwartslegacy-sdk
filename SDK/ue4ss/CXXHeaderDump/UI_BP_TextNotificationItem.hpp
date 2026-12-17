#ifndef UE4SS_SDK_UI_BP_TextNotificationItem_HPP
#define UE4SS_SDK_UI_BP_TextNotificationItem_HPP

class UUI_BP_TextNotificationItem_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* hideNotification;                                         // 0x0270 (size: 0x8)
    class UWidgetAnimation* ShowNotification;                                         // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* NotificationText;                                        // 0x0280 (size: 0x8)
    float TimeToLive;                                                                 // 0x0288 (size: 0x4)
    float CurrentLifespan;                                                            // 0x028C (size: 0x4)
    FString TextKey;                                                                  // 0x0290 (size: 0x10)
    bool IsCompleted;                                                                 // 0x02A0 (size: 0x1)

    void SetText(FString newText);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Initialize(FString NotificationText, float TimeToLive);
    void WidgetAnimationEvt_hideNotification_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_UI_BP_TextNotificationItem(int32 EntryPoint);
}; // Size: 0x2A1

#endif
