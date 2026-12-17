#ifndef UE4SS_SDK_UI_BP_SpecialNotification_HPP
#define UE4SS_SDK_UI_BP_SpecialNotification_HPP

class UUI_BP_SpecialNotification_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideSpecialNotification;                                  // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowSpecialNotification;                                  // 0x02F8 (size: 0x8)
    class UPhoenixTextBlock* newItem_Header;                                          // 0x0300 (size: 0x8)
    class UPhoenixTextBlock* NewItemLabel;                                            // 0x0308 (size: 0x8)
    class UImage* specialItemIcon;                                                    // 0x0310 (size: 0x8)
    class UBorder* TheBorder;                                                         // 0x0318 (size: 0x8)
    TArray<FPickupNotificationData> ItemsToShow;                                      // 0x0320 (size: 0x10)
    FString ItemName;                                                                 // 0x0330 (size: 0x10)

    void ShowNotification(FString ItemName, FString IconName, int32 Count, FString Header);
    void HideComplete();
    void Hide();
    void I_AddCollectionKnownNotification(FName CollectionID, FName CollectionCategory);
    void I_AddCollectionObtainedNotification(FName CollectionID, FName CollectionCategory);
    void I_AddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 MaxLevels);
    void I_ItemCollected(FString Name, FString IconName, int32 Count, FString Header, bool SpecialCollection, FName Variation);
    void I_AddGenericNotification(FString HeaderText, FString SubheaderText, FString IconName);
    void Construct();
    void EventDisplaySpecialNotification(FString ItemId);
    void EventHideSpecialNotification();
    void HideAnimationFinished();
    void OnDisplaySpecialNotification(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_SpecialNotification(int32 EntryPoint);
}; // Size: 0x340

#endif
