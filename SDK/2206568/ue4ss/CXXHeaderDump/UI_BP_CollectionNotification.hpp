#ifndef UE4SS_SDK_UI_BP_CollectionNotification_HPP
#define UE4SS_SDK_UI_BP_CollectionNotification_HPP

class UUI_BP_CollectionNotification_C : public UNotificationWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UWidgetAnimation* NotificationIN;                                           // 0x02B8 (size: 0x8)
    class UWidgetAnimation* NotificationOUT;                                          // 0x02C0 (size: 0x8)
    class UImage* categoryIcon;                                                       // 0x02C8 (size: 0x8)
    class UPhoenixTextBlock* CollectionID;                                            // 0x02D0 (size: 0x8)
    class UPhoenixTextBlock* CollectionState;                                         // 0x02D8 (size: 0x8)
    class UInvalidationBox* InvalidationBox_0;                                        // 0x02E0 (size: 0x8)
    class UImage* Item;                                                               // 0x02E8 (size: 0x8)
    class UImage* pulseCloud;                                                         // 0x02F0 (size: 0x8)
    class UImage* pulseRing;                                                          // 0x02F8 (size: 0x8)
    float RemainingLifeTime;                                                          // 0x0300 (size: 0x4)
    bool ShouldTickLifetime;                                                          // 0x0304 (size: 0x1)
    bool canAddToInventory;                                                           // 0x0305 (size: 0x1)

    void CheckItemID(FString NewID, FString& SetItemID);
    void SetNotificationData(FName CollectionID, FName Category, FString CollectionState);
    void ClearKnowledgeFlag();
    void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ActivateNotification();
    void WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2();
    void ExecuteUbergraph_UI_BP_CollectionNotification(int32 EntryPoint);
}; // Size: 0x306

#endif
