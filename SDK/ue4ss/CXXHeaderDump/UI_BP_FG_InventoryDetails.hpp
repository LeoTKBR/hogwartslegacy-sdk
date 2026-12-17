#ifndef UE4SS_SDK_UI_BP_FG_InventoryDetails_HPP
#define UE4SS_SDK_UI_BP_FG_InventoryDetails_HPP

class UUI_BP_FG_InventoryDetails_C : public UPhoenixUserWidget
{
    class UPhoenixTextBlock* beastNotification;                                       // 0x0328 (size: 0x8)
    class UVerticalBox* beastVivariumNotice;                                          // 0x0330 (size: 0x8)
    class UVerticalBox* destroyNotification;                                          // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* destroyText;                                             // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* detailsDescription;                                      // 0x0348 (size: 0x8)
    class UOverlay* detailsLegend;                                                    // 0x0350 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar;                       // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* emptyInventoryMessage;                                   // 0x0360 (size: 0x8)
    class UVerticalBox* Item;                                                         // 0x0368 (size: 0x8)
    class UUI_BP_FG_IDP_ItemHeader_C* itemHeader;                                     // 0x0370 (size: 0x8)
    class UVerticalBox* SellValue;                                                    // 0x0378 (size: 0x8)
    class UUI_BP_MoneyBar_C* SellValue_MoneyBar;                                      // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* SellValueText;                                           // 0x0388 (size: 0x8)
    class ULegendItem* LegendHoldItem;                                                // 0x0390 (size: 0x8)
    FUI_BP_FG_InventoryDetails_CLegendHoldItemReleased LegendHoldItemReleased;        // 0x0398 (size: 0x10)
    void LegendHoldItemReleased(class ULegendItem* InventoryLegendItem, bool HoldWasCompleted);

    void Inventory Hold Event Complete(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void SetLegendItemData(TArray<FLegendItemData>& LegendItemArray);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetSellValue(bool Sellable, int32 SellPrice);
    void BuildEmptyTooltip();
    void ResetTooltip();
    void SetStandardTooltip(FName GearID, FName GearVariation);
    void SetCapturedCreatureInfo(FName GearID, FName Variation);
    void Build Inventory Tooltip(class UUI_BP_InventoryIconButton_C* Button, TArray<FLegendItemData>& ToolTip);
    void LegendHoldItemReleased__DelegateSignature(class ULegendItem* InventoryLegendItem, bool HoldWasCompleted);
}; // Size: 0x3A8

#endif
