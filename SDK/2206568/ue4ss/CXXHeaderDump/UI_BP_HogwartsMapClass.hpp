#ifndef UE4SS_SDK_UI_BP_HogwartsMapClass_HPP
#define UE4SS_SDK_UI_BP_HogwartsMapClass_HPP

class UUI_BP_HogwartsMapClass_C : public UMapHogwarts
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0C80 (size: 0x8)
    FUI_BP_HogwartsMapClass_CMapItemSelected MapItemSelected;                         // 0x0C88 (size: 0x10)
    void MapItemSelected(FString Item String, int32 Item Index, bool Was Cancelled);

    void ShowFastTavelMap(TMap<FString, FVector> Locations);
    void TestEvent();
    void OnMapItemSelected_Event(FString ItemString, const int32 ItemIndex, const bool WasCanceled);
    void ExecuteUbergraph_UI_BP_HogwartsMapClass(int32 EntryPoint);
    void MapItemSelected__DelegateSignature(FString Item String, int32 Item Index, bool Was Cancelled);
}; // Size: 0xC98

#endif
