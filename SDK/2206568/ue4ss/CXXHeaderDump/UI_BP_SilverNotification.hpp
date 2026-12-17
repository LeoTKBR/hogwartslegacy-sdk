#ifndef UE4SS_SDK_UI_BP_SilverNotification_HPP
#define UE4SS_SDK_UI_BP_SilverNotification_HPP

class UUI_BP_SilverNotification_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideSilverNotification;                                   // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowSilverNotification;                                   // 0x02F8 (size: 0x8)
    class UPhoenixTextBlock* newItem_Header;                                          // 0x0300 (size: 0x8)
    class UPhoenixTextBlock* NewItemLabel;                                            // 0x0308 (size: 0x8)
    class UImage* specialItemIcon;                                                    // 0x0310 (size: 0x8)
    class UBorder* TheBorder;                                                         // 0x0318 (size: 0x8)
    TArray<FPickupNotificationData> ItemsToShow;                                      // 0x0320 (size: 0x10)

    void ShowNotification(FString ItemName, FString IconName, int32 Count, FString Header);
    void HideComplete();
    void Hide();
    void I_AddCollectionKnownNotification(FName CollectionID, FName CollectionCategory);
    void I_AddCollectionObtainedNotification(FName CollectionID, FName CollectionCategory);
    void I_AddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 MaxLevels);
    void I_ItemCollected(FString Name, FString IconName, int32 Count, FString Header, bool SpecialCollection, FName Variation);
    void I_AddGenericNotification(FString HeaderText, FString SubheaderText, FString IconName);
    void Construct();
    void EventDisplaySilverNotification(FString ItemId);
    void EventHideSilverNotification();
    void HideAnimationFinished();
    void OnDisplaySilverNotification(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_SilverNotification(int32 EntryPoint);
}; // Size: 0x330

#endif
