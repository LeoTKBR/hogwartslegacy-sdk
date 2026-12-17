#ifndef UE4SS_SDK_UI_BPI_InventoryIconButton_HPP
#define UE4SS_SDK_UI_BPI_InventoryIconButton_HPP

class IUI_BPI_InventoryIconButton_C : public IInterface
{

    void I Play Purchase Animation();
    void I_SetIsNew(bool IsNew);
    void I_GetIsEmpty(bool& isButtonEmpty);
    void I_SetIsQuestItem(bool isQuestItem);
    void I_GetItemRarity(FName& Rarity);
    void SetIconButtonSize(FVector2D NewSize);
    void GetItemVariation(FName& Variation);
    void I_GetItemCount(int32& ItemCount);
    void I_SetTurninCount(int32 CurrentCount, int32 NeededCount);
    void SetInventoryResult(FInventoryResult InventoryResult);
    void GetModifiedCost(int32& ModifiedCost);
    void GetInventoryResult(FInventoryResult& InventoryResult);
    void ErrorAnimation();
    void SetModifiedCost(int32 ModifiedCost);
    void GetItemCost(int32& Cost);
    void SetParent(class UUserWidget* Parent);
    void SetIconButtonDisabled();
    void SetIconButtonMissing();
    void SetIconButtonNonExistant();
    void SetIconButtonEnabled();
    void SetIconButtonState(EIconButtonState NewState);
    void GetIconName(FString& IconName);
    void SetCountVisible(bool ShowCount);
    void SetItemCount(int32 ItemCount);
    void InitializeItemButton(FInventoryResult Inventory Item, float Modifier);
    void SetItemQuality(TEnumAsByte<EInventoryQuality> Quality);
    void GetItemQuality(TEnumAsByte<EInventoryQuality>& Quality);
}; // Size: 0x28

#endif
