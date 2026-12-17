#ifndef UE4SS_SDK_UI_BP_MinimapTutorial_HPP
#define UE4SS_SDK_UI_BP_MinimapTutorial_HPP

class UUI_BP_MinimapTutorial_C : public UMinimapTutorial
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04E0 (size: 0x8)
    class UImage* MinimapBackground;                                                  // 0x04E8 (size: 0x8)

    void SetMapOpacity(float Opacity);
    void ShowMap(bool Visibile);
    void ExecuteUbergraph_UI_BP_MinimapTutorial(int32 EntryPoint);
}; // Size: 0x4F0

#endif
