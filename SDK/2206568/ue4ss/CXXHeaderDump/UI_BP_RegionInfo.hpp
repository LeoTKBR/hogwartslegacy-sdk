#ifndef UE4SS_SDK_UI_BP_RegionInfo_HPP
#define UE4SS_SDK_UI_BP_RegionInfo_HPP

class UUI_BP_RegionInfo_C : public UMapRegionInfoWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* DividerText;                                             // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* EnemyLevel;                                              // 0x0340 (size: 0x8)
    class UCanvasPanel* EnemyPanel;                                                   // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* HeaderText;                                              // 0x0350 (size: 0x8)
    class UImage* Icon;                                                               // 0x0358 (size: 0x8)
    class UVerticalBox* ItemsContainer;                                               // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* MaxLevel;                                                // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* MinLevel;                                                // 0x0370 (size: 0x8)
    class UCanvasPanel* RegionInfo;                                                   // 0x0378 (size: 0x8)
    class UUI_BP_RegionInfoItem_C* UI_BP_RegionInfoItem;                              // 0x0380 (size: 0x8)
    FUI_BP_RegionInfo_CShowRegionInfoEvent ShowRegionInfoEvent;                       // 0x0388 (size: 0x10)
    void ShowRegionInfoEvent();
    FUI_BP_RegionInfo_CHideRegionInfoEvent HideRegionInfoEvent;                       // 0x0398 (size: 0x10)
    void HideRegionInfoEvent();
    class UObject* Parent;                                                            // 0x03A8 (size: 0x8)
    TArray<UUI_BP_RegionInfoItem_C*> ItemArray;                                       // 0x03B0 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetEnemyData(FString EnemyLevel, int32 MinLevel, int32 MaxLevel);
    void SetMapParent(class UObject* ParentScreen);
    void SetItemData(FString RegionName, TArray<FRegionPopuplData>& ItemData);
    void ShowBP();
    void HideBP();
    void SetDataBP(FString RegionName, FString EnemyLevel, int32 MinLevel, int32 MaxLevel, const TArray<FRegionPopuplData>& RegionData);
    void ExecuteUbergraph_UI_BP_RegionInfo(int32 EntryPoint);
    void HideRegionInfoEvent__DelegateSignature();
    void ShowRegionInfoEvent__DelegateSignature();
}; // Size: 0x3C0

#endif
