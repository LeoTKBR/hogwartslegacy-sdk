#ifndef UE4SS_SDK_UI_BP_HowMany_HPP
#define UE4SS_SDK_UI_BP_HowMany_HPP

class UUI_BP_HowMany_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* Action;                                                  // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* CurrentAmount;                                           // 0x0380 (size: 0x8)
    class UUI_BP_LegendBox_C* LegendBox;                                              // 0x0388 (size: 0x8)
    class UPhoenixTextBlock* MaximumAmount;                                           // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* MinimumAmount;                                           // 0x0398 (size: 0x8)
    class UUserWidget* Parent;                                                        // 0x03A0 (size: 0x8)
    int32 CurrentIntAmount;                                                           // 0x03A8 (size: 0x4)
    int32 MaxAmount;                                                                  // 0x03AC (size: 0x4)
    bool SendEvent;                                                                   // 0x03B0 (size: 0x1)
    TArray<FString> Legend;                                                           // 0x03B8 (size: 0x10)

    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void SetColors(FLinearColor Color);
    void SetCurrentAmount(int32 CurrentIntAmount);
    void SetName(FName ItemName, bool Transfer/Drop);
    void InitAmounts(int32 Min, int32 Max);
    void Destruct();
    void Construct();
    void ExecuteUbergraph_UI_BP_HowMany(int32 EntryPoint);
}; // Size: 0x3C8

#endif
