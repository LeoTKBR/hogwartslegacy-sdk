#ifndef UE4SS_SDK_UI_BPI_InventoryInterface_HPP
#define UE4SS_SDK_UI_BPI_InventoryInterface_HPP

class IUI_BPI_InventoryInterface_C : public IInterface
{

    void I_AddInspectable(FString RichPaperID);
    void I_GetInventoryTabCategory(EInventoryTabCategory& TabCategory);
    void GetInteractTargetInfo(FName& TargetId, FName& TargetHolderID);
    void I_GetInventory(class UUserWidget*& Inventory);
    void SetToInventory(bool ToInventory);
    void I_SetActiveButton(class UUserWidget* Button);
    void I_ShowAmountWidget(int32 Max, FName ItemName);
    void SetButtonTransferDrop(bool Transfer/Drop);
    void I_ClickHandler(bool& Handled);
    void SetCurrentIconButton(class UUserWidget* CurrentButton);
    void I_RemoveInspectable(bool& Removed);
    void I_Sort();
    void I_InitButtonsToEmpty();
    void I_RefreshInventory();
    void I_SetInventoryCategory(const EInventoryTabCategory Category);
    void GetPlayerInventory(TArray<FInventoryResult>& PlayerInventory);
    void GetScrollBox(class UUserWidget*& InventoryScrollBox);
    void SetPickPocketing(bool PickPocketing);
    void I_SetParent(class UUserWidget* NewParam);
    void InventoryData();
    void UMGInputHandler(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent, bool& Handled);
    void ClickHandler(bool& Handled);
    void ShowNavBar(bool ShouldShow);
    void SetStride(int32 Stride);
    void GetItemBox(class UUserWidget*& ItemBox);
    void SetInteractTargetInfo(FName TargetId, FName TargetHolderID);
    void SetMode(EUIDisplayMode UIDisplayMode);
}; // Size: 0x28

#endif
