#ifndef UE4SS_SDK_UI_BP_GearStat_HPP
#define UE4SS_SDK_UI_BP_GearStat_HPP

class UUI_BP_GearStat_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* stat_Value;                                              // 0x0330 (size: 0x8)
    class UPhoenixImage* statArrow;                                                   // 0x0338 (size: 0x8)
    class UVerticalBox* statBox;                                                      // 0x0340 (size: 0x8)
    class UImage* statIcon;                                                           // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* statTitle;                                               // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* upgradeMessage;                                          // 0x0358 (size: 0x8)
    int32 DefenseStat;                                                                // 0x0360 (size: 0x4)
    int32 StatValue;                                                                  // 0x0364 (size: 0x4)
    bool CanCompareStat;                                                              // 0x0368 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void ResetStatCompare();
    void ShowCannotUpgradeMessage();
    void Set Stat(TEnumAsByte<GearStatType> StatType, int32 offenseValue, int32 defenseValue, bool isUnidentified, bool isMainStat);
    void Compare Stat(int32 CompareValue);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_GearStat(int32 EntryPoint);
}; // Size: 0x369

#endif
