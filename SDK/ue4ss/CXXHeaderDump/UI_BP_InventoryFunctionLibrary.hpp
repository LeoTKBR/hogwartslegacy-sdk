#ifndef UE4SS_SDK_UI_BP_InventoryFunctionLibrary_HPP
#define UE4SS_SDK_UI_BP_InventoryFunctionLibrary_HPP

class UUI_BP_InventoryFunctionLibrary_C : public UBlueprintFunctionLibrary
{

    void GetGearItemStats(FGearItemID GearItemID, class UObject* __WorldContext, int32& OffenseStat, int32& DefenseStat);
    void GetRarityColorTag(FName RarityTier, class UObject* __WorldContext, FDataTableRowHandle& ColorTag);
    void Get Inventory Count(class AActor* InActor, class UObject* __WorldContext, int32& ReturnCount);
    void GetGearTooltipInfo(FGearItemID GearItemID, class UObject* __WorldContext, FString& Title, FString& Description, FString& Quality, FName& Rarity, int32& SellPrice, bool& Sellable);
    void BuildDefaultNonExpandContent(FName ItemName, FName Variation, class UObject* __WorldContext, class UUserWidget*& content);
    void BuildDefaultTooltipContent(FName ItemName, FName Variation, class UObject* __WorldContext, class UUserWidget*& TooltipContent);
    void BuildInventoryTooltip(class UUI_BP_InventoryIconButton_C* Button, TArray<FLegendItemData>& Legend, class UUserWidget* content, class UUserWidget* NonExpandContent, class UObject* __WorldContext);
    void LootItemsFromActor(class AActor* Container, class UObject* __WorldContext);
    void IFL Transfer to Inventory(FInventoryResult InvResult, class UObject* __WorldContext, bool& Success);
    void CanPerformTransfer(FName FromCharacterID, FName Item, FName ToCharacterID, int32 howMany, FName FromHolderID, FName ToHolderID, FName Variation, class UObject* __WorldContext, bool& CanTransfer);
    void UIUpdateItem(class UUserWidget* Button, class UObject* __WorldContext);
    void UpdateInventoryIconFromInventoryResult(class UUserWidget* Button, FInventoryResult InventoryItem, float Modifier, class UObject* __WorldContext);
    void Transfer Item(FName FromCharacterID, FName Item, FName ToCharacterID, int32 howMany, EInventoryChangeReason Reason, FName FromHolderID, FName ToHolderID, bool SuppressHUDNotification, FName Variation, bool IsUnique, class UObject* __WorldContext, bool& Success);
    void GetItemCount(FName CharacterID, FName ItemId, FName HolderID, FName Variation, class UObject* __WorldContext, int32& Count);
    void GetMoney(FName CharacterID, class UObject* __WorldContext, int32& Money);
    void GetCharacterInventory(FName CharacterID, FName Category, FName HolderID, bool SkipLockedItems, class UObject* __WorldContext, TArray<FInventoryResult>& Inventory);
}; // Size: 0x28

#endif
