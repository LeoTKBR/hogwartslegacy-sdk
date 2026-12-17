#ifndef UE4SS_SDK_UI_BP_RegionInfoItem_HPP
#define UE4SS_SDK_UI_BP_RegionInfoItem_HPP

class UUI_BP_RegionInfoItem_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* RegionInfoLeft;                                           // 0x0330 (size: 0x8)
    class UWidgetAnimation* RegionInfoRight;                                          // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* CompletedText0;                                          // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* CompletedText1;                                          // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* DividerText0;                                            // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* DividerText1;                                            // 0x0358 (size: 0x8)
    class UImage* Icon;                                                               // 0x0360 (size: 0x8)
    class UImage* Icon_1;                                                             // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* ItemtypeText;                                            // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* TotalText0;                                              // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* TotalText1;                                              // 0x0380 (size: 0x8)
    bool IsLeft;                                                                      // 0x0388 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetRegionInfoRight();
    void SetRegionInfoLeft();
    void SetCompleted(int32 Completed);
    void SetTotal(int32 Total);
    void SetIcon(FString IconName);
    void SetItemName(FString ItemName);
    void Construct();
    void RegionInfoItemLeft(const class UObject* Caller);
    void RegionInfoItemRight(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_RegionInfoItem(int32 EntryPoint);
}; // Size: 0x389

#endif
