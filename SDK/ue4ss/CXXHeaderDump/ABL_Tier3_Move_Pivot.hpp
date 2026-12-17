#ifndef UE4SS_SDK_ABL_Tier3_Move_Pivot_HPP
#define UE4SS_SDK_ABL_Tier3_Move_Pivot_HPP

class UABL_Tier3_Move_Pivot_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Tier3_Move_Pivot(int32 EntryPoint);
}; // Size: 0xD0

#endif
