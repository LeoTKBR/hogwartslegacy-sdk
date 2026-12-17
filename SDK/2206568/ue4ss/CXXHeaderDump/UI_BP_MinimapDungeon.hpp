#ifndef UE4SS_SDK_UI_BP_MinimapDungeon_HPP
#define UE4SS_SDK_UI_BP_MinimapDungeon_HPP

class UUI_BP_MinimapDungeon_C : public UMinimapDungeon
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0578 (size: 0x8)
    class UImage* MinimapBackground;                                                  // 0x0580 (size: 0x8)

    void Construct();
    void SetMapOpacity(float Opacity);
    void ShowMap(bool Visibile);
    void ExecuteUbergraph_UI_BP_MinimapDungeon(int32 EntryPoint);
}; // Size: 0x588

#endif
