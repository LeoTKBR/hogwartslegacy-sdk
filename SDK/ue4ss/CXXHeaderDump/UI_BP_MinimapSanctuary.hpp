#ifndef UE4SS_SDK_UI_BP_MinimapSanctuary_HPP
#define UE4SS_SDK_UI_BP_MinimapSanctuary_HPP

class UUI_BP_MinimapSanctuary_C : public UMinimapSanctuary
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0530 (size: 0x8)
    class UImage* MinimapBackground;                                                  // 0x0538 (size: 0x8)

    void SetMapOpacity(float Opacity);
    void ShowMap(bool Visibile);
    void ExecuteUbergraph_UI_BP_MinimapSanctuary(int32 EntryPoint);
}; // Size: 0x540

#endif
