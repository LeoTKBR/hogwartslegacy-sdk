#ifndef UE4SS_SDK_UI_BP_MinimapHogwarts_HPP
#define UE4SS_SDK_UI_BP_MinimapHogwarts_HPP

class UUI_BP_MinimapHogwarts_C : public UMinimapHogwarts
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04F0 (size: 0x8)
    class UImage* MinimapBackground;                                                  // 0x04F8 (size: 0x8)

    void Construct();
    void SetMapOpacity(float Opacity);
    void ShowMap(bool Visibile);
    void ExecuteUbergraph_UI_BP_MinimapHogwarts(int32 EntryPoint);
}; // Size: 0x500

#endif
