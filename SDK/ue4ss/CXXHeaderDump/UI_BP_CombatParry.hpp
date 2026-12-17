#ifndef UE4SS_SDK_UI_BP_CombatParry_HPP
#define UE4SS_SDK_UI_BP_CombatParry_HPP

class UUI_BP_CombatParry_C : public UCombatParryWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_UI_BP_CombatParry(int32 EntryPoint);
}; // Size: 0x378

#endif
