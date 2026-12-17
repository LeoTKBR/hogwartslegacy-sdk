#ifndef UE4SS_SDK_UI_BP_MenuCursor_HPP
#define UE4SS_SDK_UI_BP_MenuCursor_HPP

class UUI_BP_MenuCursor_C : public UUI_BP_BaseCursor_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)

    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_UI_BP_MenuCursor(int32 EntryPoint);
}; // Size: 0x318

#endif
