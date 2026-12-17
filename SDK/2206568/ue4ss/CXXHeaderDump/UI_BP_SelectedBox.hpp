#ifndef UE4SS_SDK_UI_BP_SelectedBox_HPP
#define UE4SS_SDK_UI_BP_SelectedBox_HPP

class UUI_BP_SelectedBox_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* Desolve;                                                  // 0x0270 (size: 0x8)

    void DesolveSelect();
    void AppearSelect();
    void ExecuteUbergraph_UI_BP_SelectedBox(int32 EntryPoint);
}; // Size: 0x278

#endif
