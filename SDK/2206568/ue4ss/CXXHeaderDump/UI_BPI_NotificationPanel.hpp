#ifndef UE4SS_SDK_UI_BPI_NotificationPanel_HPP
#define UE4SS_SDK_UI_BPI_NotificationPanel_HPP

class IUI_BPI_NotificationPanel_C : public IInterface
{

    void I_AddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 MaxLevels);
    void I_AddCollectionObtainedNotification(FName CollectionID, FName CollectionCategory);
    void I_AddCollectionKnownNotification(FName CollectionID, FName CollectionCategory);
    void I_AddGenericNotification(FString HeaderText, FString SubheaderText, FString IconName);
    void I_ItemCollected(FString Name, FString IconName, int32 Count, FString Header, bool SpecialCollection, FName Variation);
}; // Size: 0x28

#endif
