#ifndef UE4SS_SDK_UI_BP_FG_VendorDetails_HPP
#define UE4SS_SDK_UI_BP_FG_VendorDetails_HPP

class UUI_BP_FG_VendorDetails_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* Appear;                                                   // 0x0330 (size: 0x8)
    class UImage* AlbinoIcon;                                                         // 0x0338 (size: 0x8)
    class UVerticalBox* destroyNotification;                                          // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* destroyText;                                             // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* detailsDescription;                                      // 0x0350 (size: 0x8)
    class UOverlay* detailsLegend;                                                    // 0x0358 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar;                       // 0x0360 (size: 0x8)
    class UVerticalBox* gearContent;                                                  // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* GearDeleteMessage;                                       // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* gearDesc;                                                // 0x0378 (size: 0x8)
    class UUI_BP_FG_IDP_GearHeader_C* gearHeader;                                     // 0x0380 (size: 0x8)
    class UUI_BP_FG_IDP_TraitStat_C* GearTraits;                                      // 0x0388 (size: 0x8)
    class UUI_BP_GearUpgrades_C* gearUpgrades;                                        // 0x0390 (size: 0x8)
    class UImage* GenderIcon;                                                         // 0x0398 (size: 0x8)
    class UVerticalBox* itemContent;                                                  // 0x03A0 (size: 0x8)
    class UPhoenixTextBlock* itemRequiredLevel;                                       // 0x03A8 (size: 0x8)
    class UCanvasPanel* itemRequiredLevelShield;                                      // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* itemTitle;                                               // 0x03B8 (size: 0x8)
    class UUI_BP_FG_VDP_ItemValue_C* ItemValue;                                       // 0x03C0 (size: 0x8)
    class UUI_BP_GearStat_C* mainStat;                                                // 0x03C8 (size: 0x8)
    class UPhoenixTextBlock* NoMagicMessage;                                          // 0x03D0 (size: 0x8)
    class UBorder* OutOfStock;                                                        // 0x03D8 (size: 0x8)
    class UPhoenixTextBlock* OutOfStockLabel;                                         // 0x03E0 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x03E8 (size: 0x8)
    class UPhoenixTextBlock* RequiredLevel;                                           // 0x03F0 (size: 0x8)
    class UCanvasPanel* requiredLevelShield;                                          // 0x03F8 (size: 0x8)
    class UVerticalBox* SellValue;                                                    // 0x0400 (size: 0x8)
    class UPhoenixTextBlock* SellValueText;                                           // 0x0408 (size: 0x8)
    class UOverlay* Stats;                                                            // 0x0410 (size: 0x8)
    class UHorizontalBox* statsBox;                                                   // 0x0418 (size: 0x8)
    class UUI_BP_GearStat_C* upgradeStat;                                             // 0x0420 (size: 0x8)
    FUI_BP_FG_VendorDetails_CVendorDetailCollapseDistpatch VendorDetailCollapseDistpatch; // 0x0428 (size: 0x10)
    void VendorDetailCollapseDistpatch();
    class ULegendItem* LegendHoldItem;                                                // 0x0438 (size: 0x8)
    FUI_BP_FG_VendorDetails_COnHoldButtonReleasedEvent OnHoldButtonReleasedEvent;     // 0x0440 (size: 0x10)
    void OnHoldButtonReleasedEvent(bool HoldWasComplete);
    FName ObjectRarity;                                                               // 0x0450 (size: 0x8)
    bool IsAlbino;                                                                    // 0x0458 (size: 0x1)
    bool IsMale;                                                                      // 0x0459 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Compare Stats to Equipped(EGearSlotIDEnum EquippedSlot);
    void SetTooltipLegend(TArray<FLegendItemData>& LegendItemArray, bool UseHold, int32 HoldIndex);
    void SetGearUpgrades(FGearItemID GearItemID, FName ItemRarity);
    void SetRequiredGearLevel(int32 ItemLevel, FName ItemRarity);
    void SetUnidentifiedInfo(EGearSlotIDEnum GearSlot);
    void SetGearStats(EGearSlotIDEnum GearSlot, int32 Offense, int32 Defense, bool isUnidentified, FName ItemRarity);
    void PlayVendorDetailsDisAppearAnim();
    void PlayVendorDetailsAppearAnim();
    void SetLevel(int32 Level, bool Usable);
    void ResetTooltip();
    void SetStandardTooltip(FName GearID, FName GearVariation);
    void SetCapturedCreatureInfo(FName GearID, FName Variation);
    void SetGearLevelRequirement(FName GearID, FName GearVariation);
    void SetGearDeleteMessage(FName GearID, FName GearVariation, bool DisplayIfSafeToDelete);
    void SetGearTraits(TArray<FName>& GearAbilityArray, FGearItemID GearItemID);
    void SetGearInfo(FGearItemID GearItemID);
    void BuildItemTooltip(class UUI_BP_InventoryIconButton_C* Button);
    void Finished_C5DEB46F48574714135D02ADCD8BFB31();
    void PlayVendorDetailsDisAppearAnimm();
    void PlayVendorDetailsAppearAnimm();
    void DetailsHoldButtonReleased(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void ExecuteUbergraph_UI_BP_FG_VendorDetails(int32 EntryPoint);
    void OnHoldButtonReleasedEvent__DelegateSignature(bool HoldWasComplete);
    void VendorDetailCollapseDistpatch__DelegateSignature();
}; // Size: 0x45A

#endif
