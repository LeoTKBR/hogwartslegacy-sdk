#ifndef UE4SS_SDK_UI_BP_NotificationPanel_HPP
#define UE4SS_SDK_UI_BP_NotificationPanel_HPP

class UUI_BP_NotificationPanel_C : public UNotificationPanelWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03A8 (size: 0x8)
    class UUI_BP_ChallengeNotification_C* ChallengeNotification;                      // 0x03B0 (size: 0x8)
    class UUI_BP_CollectionNotification_C* CollectionNotification;                    // 0x03B8 (size: 0x8)
    class UUI_BP_MoneyNotification_C* MoneyNotification;                              // 0x03C0 (size: 0x8)

    void AddPickupNotification(FPickupNotificationData ItemData);
    void AddChallengeCompleteNotification(FChallengeNotificationData ItemData);
    void AddCollectionKnownNotification(FCollectionNotificationData ItemData);
    void AddCollectionObtainedNotification(FCollectionNotificationData ItemData);
    void AddChallengeUpdatedNotification(FChallengeNotificationData ItemData);
    void IncrementCurrentChallengeUpdate(FChallengeNotificationData ItemData);
    void PickupNotificationComplete(class UUI_BP_NotificationItem_C* Item);
    void OnInitialized();
    void AddMoneyNotification(FPickupNotificationData ItemData);
    void BndEvt__UI_BP_NotificationPanel_MoneyNotification_K2Node_ComponentBoundEvent_0_NotificationComplete__DelegateSignature();
    void BndEvt__UI_BP_NotificationPanel_MoneyNotification_K2Node_ComponentBoundEvent_1_AnimatingOut__DelegateSignature();
    void IncrementCurrentMoneyNotification(int32 Amount);
    void BndEvt__UI_BP_NotificationPanel_ChallengeNotification_K2Node_ComponentBoundEvent_2_OutAnimationStarted__DelegateSignature();
    void ExecuteUbergraph_UI_BP_NotificationPanel(int32 EntryPoint);
}; // Size: 0x3C8

#endif
