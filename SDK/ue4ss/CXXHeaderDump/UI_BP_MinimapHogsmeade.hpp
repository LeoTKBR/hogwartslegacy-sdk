#ifndef UE4SS_SDK_UI_BP_MinimapHogsmeade_HPP
#define UE4SS_SDK_UI_BP_MinimapHogsmeade_HPP

class UUI_BP_MinimapHogsmeade_C : public UMinimapHogsmeade
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04D0 (size: 0x8)
    class UImage* MinimapBackground;                                                  // 0x04D8 (size: 0x8)

    void SetMapOpacity(float Opacity);
    void ShowMap(bool Visibile);
    void ExecuteUbergraph_UI_BP_MinimapHogsmeade(int32 EntryPoint);
}; // Size: 0x4E0

#endif
