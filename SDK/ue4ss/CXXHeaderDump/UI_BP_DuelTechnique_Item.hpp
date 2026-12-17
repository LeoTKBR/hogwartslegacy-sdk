#ifndef UE4SS_SDK_UI_BP_DuelTechnique_Item_HPP
#define UE4SS_SDK_UI_BP_DuelTechnique_Item_HPP

class UUI_BP_DuelTechnique_Item_C : public UUserWidget
{
    class UWidgetAnimation* MarkFailure;                                              // 0x0268 (size: 0x8)
    class UWidgetAnimation* MarkSuccess;                                              // 0x0270 (size: 0x8)
    class UBorder* countBorder;                                                       // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* CurrentCount;                                            // 0x0280 (size: 0x8)
    class UPhoenixTextBlock* maxCountText;                                            // 0x0288 (size: 0x8)
    class UPhoenixTextBlock* techniqueTask;                                           // 0x0290 (size: 0x8)
    class UPhoenixTextBlock* Time;                                                    // 0x0298 (size: 0x8)
    FName TechniqueID;                                                                // 0x02A0 (size: 0x8)
    int32 MaxCount;                                                                   // 0x02A8 (size: 0x4)
    bool TaskCompleted;                                                               // 0x02AC (size: 0x1)
    FSlateBrush StrikeThroughBrush;                                                   // 0x02B0 (size: 0x88)

    void GetTechniqueID(FName& ID);
    void MarkTaskFailure(bool IsNew);
    void MarkTaskSuccess(bool IsNew);
    void UpdateCount(int32 CurrentCount);
    void UpdateTime(FText NewTime);
    void SetTechniqueData(bool ShowCount, bool ShowTime, FString TaskDesc, FName ID, int32 MaxValue);
}; // Size: 0x338

#endif
