#ifndef UE4SS_SDK_UI_BP_FG_IDP_TraitStat_HPP
#define UE4SS_SDK_UI_BP_FG_IDP_TraitStat_HPP

class UUI_BP_FG_IDP_TraitStat_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UUI_BP_TraitNote_C* trait1;                                                 // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* TraitSlotLevel;                                          // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* traitTier;                                               // 0x0340 (size: 0x8)
    TArray<FName> FinalTraitArray;                                                    // 0x0348 (size: 0x10)
    TArray<UUI_BP_TraitNote_C*> TraitArray;                                           // 0x0358 (size: 0x10)
    bool showAvailableTraits;                                                         // 0x0368 (size: 0x1)
    FString TraitTierValueNumber;                                                     // 0x0370 (size: 0x10)

    void GetTraitTierValueNumeric(FName TraitRarity, FString& TraitTierValue);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void GetTraitTierValue(FName TraitRarity, FText& TraitTierValue);
    void ResetTraits();
    void SetTraitData(TArray<FName>& TraitArray, int32 AvailableTraits, FName ObjectRarity);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_FG_IDP_TraitStat(int32 EntryPoint);
}; // Size: 0x380

#endif
