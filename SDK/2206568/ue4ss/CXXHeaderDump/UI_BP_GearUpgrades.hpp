#ifndef UE4SS_SDK_UI_BP_GearUpgrades_HPP
#define UE4SS_SDK_UI_BP_GearUpgrades_HPP

class UUI_BP_GearUpgrades_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* showUpgradeApplied;                                       // 0x0330 (size: 0x8)
    class UHorizontalBox* HorizontalBox_2;                                            // 0x0338 (size: 0x8)
    class UUI_BP_GearUpgradeMarker_C* upgrade1;                                       // 0x0340 (size: 0x8)
    class UUI_BP_GearUpgradeMarker_C* upgrade2;                                       // 0x0348 (size: 0x8)
    class UUI_BP_GearUpgradeMarker_C* upgrade3;                                       // 0x0350 (size: 0x8)
    class UPhoenixImage* upgradeFrame;                                                // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* UpgradesText;                                            // 0x0360 (size: 0x8)
    int32 BaseStatValue;                                                              // 0x0368 (size: 0x4)
    int32 NextUpgradeStatValue;                                                       // 0x036C (size: 0x4)
    TArray<UUI_BP_GearUpgradeMarker_C*> UpgradeArray;                                 // 0x0370 (size: 0x10)
    FString UpgradesNumericValue;                                                     // 0x0380 (size: 0x10)
    class UUI_BP_GearUpgradeMarker_C* upgrade4;                                       // 0x0390 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void ShowAppliedAnimation();
    void InitUpgrades(int32 CurrentUpgrade);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_GearUpgrades(int32 EntryPoint);
}; // Size: 0x398

#endif
