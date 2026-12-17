#ifndef UE4SS_SDK_ABL_Idle2Casual_HPP
#define UE4SS_SDK_ABL_Idle2Casual_HPP

class UABL_Idle2Casual_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Idle2Casual(int32 EntryPoint);
}; // Size: 0xD0

#endif
