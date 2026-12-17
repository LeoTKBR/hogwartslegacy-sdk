#ifndef UE4SS_SDK_UI_BP_MoneyBar_HPP
#define UE4SS_SDK_UI_BP_MoneyBar_HPP

class UUI_BP_MoneyBar_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class USizeBox* GalleonsBox;                                                      // 0x0330 (size: 0x8)
    class UImage* GalleonsImage;                                                      // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* GalleonsText;                                            // 0x0340 (size: 0x8)
    class UImage* Image_ItemValueBox;                                                 // 0x0348 (size: 0x8)
    bool isOnPaper;                                                                   // 0x0350 (size: 0x1)
    int32 CurrentAmount;                                                              // 0x0354 (size: 0x4)
    int32 CurrentGalleons;                                                            // 0x0358 (size: 0x4)
    int32 CurrentSickles;                                                             // 0x035C (size: 0x4)
    int32 CurrentKnuts;                                                               // 0x0360 (size: 0x4)
    int32 NextAmount;                                                                 // 0x0364 (size: 0x4)
    int32 NextGalleons;                                                               // 0x0368 (size: 0x4)
    int32 NextSickles;                                                                // 0x036C (size: 0x4)
    int32 NextKnuts;                                                                  // 0x0370 (size: 0x4)
    float AnimationTotalDuration;                                                     // 0x0374 (size: 0x4)
    float AnimationCurrentTime;                                                       // 0x0378 (size: 0x4)
    bool ShowEmptyVals;                                                               // 0x037C (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void GetContainerVisibility(int32 CoinAmount, ESlateVisibility& Visibility);
    void ResetFields();
    void DisplayTotalWorth(FName Character);
    void DisplayCostColor(bool canAffordItem);
    void DisplayCost(int32 newCost);
    void DisplayMoney(FName Character);
    void AnimateToNewAmount(int32 Amount);
    void SetCurrentAmount(int32 Amount);
    void PreConstruct(bool IsDesignTime);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_MoneyBar(int32 EntryPoint);
}; // Size: 0x37D

#endif
