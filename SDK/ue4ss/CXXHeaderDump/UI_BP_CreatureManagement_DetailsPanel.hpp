#ifndef UE4SS_SDK_UI_BP_CreatureManagement_DetailsPanel_HPP
#define UE4SS_SDK_UI_BP_CreatureManagement_DetailsPanel_HPP

class UUI_BP_CreatureManagement_DetailsPanel_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UImage* CreatureAlbinoIcon;                                                 // 0x0330 (size: 0x8)
    class UImage* CreatureGenderIcon;                                                 // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* descriptionText;                                         // 0x0340 (size: 0x8)
    class UOverlay* detailsLegend;                                                    // 0x0348 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar;                       // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* detailsTitle;                                            // 0x0358 (size: 0x8)
    class UHorizontalBox* ErrorText;                                                  // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* ErrorTextMain;                                           // 0x0368 (size: 0x8)
    class UImage* Image_4;                                                            // 0x0370 (size: 0x8)
    class UImage* meterDivider;                                                       // 0x0378 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x0380 (size: 0x8)
    class UUI_BP_CreatureStatusSummary_C* StatusSummary;                              // 0x0388 (size: 0x8)
    FUI_BP_CreatureManagement_DetailsPanel_COnGetUpgradeStats OnGetUpgradeStats;      // 0x0390 (size: 0x10)
    void OnGetUpgradeStats(int32 BaseValue, int32 NextUpgradeValue);
    class ULegendItem* LegendGearUpgrade;                                             // 0x03A0 (size: 0x8)
    class ULegendItem* LegendGearApplyTrait;                                          // 0x03A8 (size: 0x8)
    FUI_BP_CreatureManagement_DetailsPanel_CApplyUpgradeOnSelected ApplyUpgradeOnSelected; // 0x03B0 (size: 0x10)
    void ApplyUpgradeOnSelected();
    bool hasLegend;                                                                   // 0x03C0 (size: 0x1)
    bool IsMale;                                                                      // 0x03C1 (size: 0x1)
    bool IsAlbino;                                                                    // 0x03C2 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateBreedTooltip(class UCreatureState* CreatureState);
    void UpdateSpeciesTooltip(FName SpeciesName, TArray<FLegendItemData>& TooltipLegendArray);
    void Update Tooltip(class UCreatureState* CreatureState, FName NurturingSpaceID);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_CreatureManagement_DetailsPanel(int32 EntryPoint);
    void ApplyUpgradeOnSelected__DelegateSignature();
    void OnGetUpgradeStats__DelegateSignature(int32 BaseValue, int32 NextUpgradeValue);
}; // Size: 0x3C3

#endif
