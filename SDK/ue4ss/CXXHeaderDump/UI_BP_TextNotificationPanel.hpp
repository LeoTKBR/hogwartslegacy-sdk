#ifndef UE4SS_SDK_UI_BP_TextNotificationPanel_HPP
#define UE4SS_SDK_UI_BP_TextNotificationPanel_HPP

class UUI_BP_TextNotificationPanel_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UVerticalBox* Container;                                                    // 0x02F0 (size: 0x8)
    float DefaultTimeToLive;                                                          // 0x02F8 (size: 0x4)
    TArray<FString> PendingNotifications;                                             // 0x0300 (size: 0x10)

    void Construct();
    void AddNotification(FString NotificationText);
    void OnDisplayTextTickerNotification(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_TextNotificationPanel(int32 EntryPoint);
}; // Size: 0x310

#endif
