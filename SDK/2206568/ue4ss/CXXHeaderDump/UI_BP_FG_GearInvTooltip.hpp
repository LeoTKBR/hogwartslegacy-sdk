#ifndef UE4SS_SDK_UI_BP_FG_GearInvTooltip_HPP
#define UE4SS_SDK_UI_BP_FG_GearInvTooltip_HPP

class UUI_BP_FG_GearInvTooltip_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* AppearanceAttractPulse;                                   // 0x0330 (size: 0x8)
    class UWidgetAnimation* ShowAppearanceAttract;                                    // 0x0338 (size: 0x8)
    class UOverlay* appearancePulse;                                                  // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* broomUpgradeDesc;                                        // 0x0348 (size: 0x8)
    class UOverlay* detailsLegend;                                                    // 0x0350 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar;                       // 0x0358 (size: 0x8)
    class UVerticalBox* emptyContent;                                                 // 0x0360 (size: 0x8)
    class UPhoenixRichTextBlock* emptyDescription;                                    // 0x0368 (size: 0x8)
    class UHorizontalBox* equippedTitle;                                              // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* equippedTitleText;                                       // 0x0378 (size: 0x8)
    class UVerticalBox* gearContent;                                                  // 0x0380 (size: 0x8)
    class UPhoenixImage* gearHeaderBackLeft;                                          // 0x0388 (size: 0x8)
    class UPhoenixImage* gearHeaderBackMiddle;                                        // 0x0390 (size: 0x8)
    class UPhoenixImage* gearHeaderBackRight;                                         // 0x0398 (size: 0x8)
    class UBorder* GearRarityFlame;                                                   // 0x03A0 (size: 0x8)
    class UUI_BP_GearUpgrades_C* gearUpgrades;                                        // 0x03A8 (size: 0x8)
    class UPhoenixTextBlock* itemDesc;                                                // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* itemTitle;                                               // 0x03B8 (size: 0x8)
    class UUI_BP_FG_IDP_TraitStat_C* itemTraits;                                      // 0x03C0 (size: 0x8)
    class UPhoenixTextBlock* ItemType;                                                // 0x03C8 (size: 0x8)
    class UUI_BP_GearStat_C* mainStat;                                                // 0x03D0 (size: 0x8)
    class UPhoenixTextBlock* NoMagicMessage;                                          // 0x03D8 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x03E0 (size: 0x8)
    class UPhoenixImage* rarityHeaderBack;                                            // 0x03E8 (size: 0x8)
    class UBorder* rarityHeaderBackBorder;                                            // 0x03F0 (size: 0x8)
    class UPhoenixTextBlock* RequiredLevel;                                           // 0x03F8 (size: 0x8)
    class UCanvasPanel* requiredLevelShield;                                          // 0x0400 (size: 0x8)
    class UVerticalBox* SellValue;                                                    // 0x0408 (size: 0x8)
    class UUI_BP_MoneyBar_C* SellValue_MoneyBar;                                      // 0x0410 (size: 0x8)
    class UPhoenixTextBlock* SellValueText;                                           // 0x0418 (size: 0x8)
    class UVerticalBox* SimpleContent;                                                // 0x0420 (size: 0x8)
    class UPhoenixTextBlock* simpleDescription;                                       // 0x0428 (size: 0x8)
    class UPhoenixTextBlock* simpleSubTitle;                                          // 0x0430 (size: 0x8)
    class UPhoenixTextBlock* simpleTitle;                                             // 0x0438 (size: 0x8)
    class UOverlay* Stats;                                                            // 0x0440 (size: 0x8)
    class UHorizontalBox* statsBox;                                                   // 0x0448 (size: 0x8)
    class UUI_BP_GearStat_C* upgradeStat;                                             // 0x0450 (size: 0x8)
    FName subjectRarity;                                                              // 0x0458 (size: 0x8)
    class AActor* UpgradeBlipArray;                                                   // 0x0460 (size: 0x8)
    int32 EquippedRequiredLevel;                                                      // 0x0468 (size: 0x4)
    class ULegendItem* LegendHoldItem;                                                // 0x0470 (size: 0x8)
    FUI_BP_FG_GearInvTooltip_CLegendHoldItemReleased LegendHoldItemReleased;          // 0x0478 (size: 0x10)
    void LegendHoldItemReleased(class ULegendItem* LegendItem, bool HoldWasCompleted);
    FGearItemID EquippedGearItemID;                                                   // 0x0488 (size: 0x14)

    void ResetAppearanceFX();
    void Set Appearance FXVisibility(ESlateVisibility ShowFX);
    void UpdateWandTooltip(FName ToolType, class UIconButtonWidget* Button);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Update Appearance Tooltip(class UUI_BP_AppearanceIcon_C* Button, bool IsEquipped);
    void SetLegendItemData(TArray<FLegendItemData>& LegendItemData);
    void SetEquippedItemData(EGearSlotIDEnum GearSlot);
    void Update Unidentified Info(EGearSlotIDEnum GearSlotID);
    void UpdateAppearanceInfo();
    void UpdateGearSharedInfo(FGearItemID GearItemID, bool IsAppearance, FName& GearID);
    void UpdateGearUpgrades(FGearItemID CurrentGearItem, FName ItemRarity);
    void UpdateMainToolTooltip(FName ToolType, class UIconButtonWidget* Button);
    void SetSellValue(bool Sellable, int32 SellPrice);
    void UpdateEmptyTooltip(FString EmptyMessage);
    void Compare Stats to Equipped(EGearSlotIDEnum hoveredGearSlot);
    void SetTraitData(TArray<FName>& TraitData, FGearItemID GearItemID);
    void UpdateTraits(FName NewTraitID, int32 EmptySlotCount);
    void Update Simple Tooltip(FString WandStyle);
    void SetRequiredLevel(int32 ItemLevel, FName ItemRarity);
    void UpdateEquippedTooltip(EGearSlotIDEnum EquippedSlot);
    void UpdateStatTooltip(FString statTitle);
    void Update Tool Tooltip(FName ToolType, class UIconButtonWidget* Button);
    void SetStats(EGearSlotIDEnum GearSlot, int32 Offense, int32 Defense, bool isUnidentified, FName ItemRarity);
    void SetRarity(FName Rarity, bool& ShowRarityGraphics);
    void Update Gear Tooltip(class UUI_BP_GearButton_C* Button, bool IsAppearanceInventory, bool IsEquipped);
    void HoldReleased(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void PlayPanelAnimation();
    void ExecuteUbergraph_UI_BP_FG_GearInvTooltip(int32 EntryPoint);
    void LegendHoldItemReleased__DelegateSignature(class ULegendItem* LegendItem, bool HoldWasCompleted);
}; // Size: 0x49C

#endif
