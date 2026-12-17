#ifndef UE4SS_SDK_UI_BP_GearTooltipContent_HPP
#define UE4SS_SDK_UI_BP_GearTooltipContent_HPP

class UUI_BP_GearTooltipContent_C : public UUserWidget
{
    class UImage* cooldownArrow;                                                      // 0x0268 (size: 0x8)
    class UHorizontalBox* cooldownBox;                                                // 0x0270 (size: 0x8)
    class UPhoenixTextBlock* cooldownValue;                                           // 0x0278 (size: 0x8)
    class UImage* defenseArrow;                                                       // 0x0280 (size: 0x8)
    class UHorizontalBox* defenseBox;                                                 // 0x0288 (size: 0x8)
    class UPhoenixTextBlock* defenseValue;                                            // 0x0290 (size: 0x8)
    class UPhoenixTextBlock* GearDeleteMessage;                                       // 0x0298 (size: 0x8)
    class UImage* gearDivider;                                                        // 0x02A0 (size: 0x8)
    class UVerticalBox* GearStats;                                                    // 0x02A8 (size: 0x8)
    class UImage* offenseArrow;                                                       // 0x02B0 (size: 0x8)
    class UHorizontalBox* offenseBox;                                                 // 0x02B8 (size: 0x8)
    class UPhoenixTextBlock* offenseValue;                                            // 0x02C0 (size: 0x8)
    class UUI_BP_TraitNote_C* trait1;                                                 // 0x02C8 (size: 0x8)
    class UUI_BP_TraitNote_C* trait2;                                                 // 0x02D0 (size: 0x8)
    class UUI_BP_TraitNote_C* trait3;                                                 // 0x02D8 (size: 0x8)
    TArray<FName> StatsArray;                                                         // 0x02E0 (size: 0x10)

    void CreateStatArray(TArray<FName>& TraitArray, int32 EmptySlotCount);
    void SetStatData(FString GearID, FName Variation, bool DisplayIfSafeToDelete);
}; // Size: 0x2F0

#endif
