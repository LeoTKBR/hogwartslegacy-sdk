#ifndef UE4SS_SDK_UI_BP_NotificationItem_HPP
#define UE4SS_SDK_UI_BP_NotificationItem_HPP

class UUI_BP_NotificationItem_C : public UNotificationWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UWidgetAnimation* NotificationIN;                                           // 0x02B8 (size: 0x8)
    class UWidgetAnimation* NotificationOUT;                                          // 0x02C0 (size: 0x8)
    class UImage* Burst;                                                              // 0x02C8 (size: 0x8)
    class UPhoenixImage* compareArrow;                                                // 0x02D0 (size: 0x8)
    class UImage* countBack;                                                          // 0x02D8 (size: 0x8)
    class UBorder* iconBorder;                                                        // 0x02E0 (size: 0x8)
    class UCanvasPanel* ItemCountPanel;                                               // 0x02E8 (size: 0x8)
    class UImage* Outline;                                                            // 0x02F0 (size: 0x8)
    class UImage* outlineglow;                                                        // 0x02F8 (size: 0x8)
    class UImage* QuestBack;                                                          // 0x0300 (size: 0x8)
    class UImage* rarityBack;                                                         // 0x0308 (size: 0x8)
    class UImage* sparkles;                                                           // 0x0310 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0318 (size: 0x8)
    float RemainingLifeTime;                                                          // 0x0320 (size: 0x4)
    bool ShouldTickLifetime;                                                          // 0x0324 (size: 0x1)
    bool canAddToInventory;                                                           // 0x0325 (size: 0x1)
    FUI_BP_NotificationItem_CNotificationComplete NotificationComplete;               // 0x0328 (size: 0x10)
    void NotificationComplete(class UUI_BP_NotificationItem_C* Item);
    FTimerHandle LifetimeTimer;                                                       // 0x0338 (size: 0x8)
    FHermesBPDelegateHandle NotificationAbortionHandle;                               // 0x0340 (size: 0x10)
    bool CountVisible;                                                                // 0x0350 (size: 0x1)

    void SetPlayerHouseBroom();
    void Compare Gear Stats(FName GearID);
    void IncrementCount(int32 Amount);
    void AddCount(int32 Amount);
    void SetItemNotificationType(bool isQuestItem);
    void Set Rarity State(FName RarityTier);
    void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1();
    void LifetimeComplete();
    void WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2();
    void ActivateNotification();
    void SetIsInventoryFullNotification(bool IsInventoryFull);
    void ToggleCountVisibility(bool IsVisible);
    void NotificationAborted(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_NotificationItem(int32 EntryPoint);
    void NotificationComplete__DelegateSignature(class UUI_BP_NotificationItem_C* Item);
}; // Size: 0x351

#endif
