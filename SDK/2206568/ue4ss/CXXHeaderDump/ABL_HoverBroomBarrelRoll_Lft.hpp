#ifndef UE4SS_SDK_ABL_HoverBroomBarrelRoll_Lft_HPP
#define UE4SS_SDK_ABL_HoverBroomBarrelRoll_Lft_HPP

class UABL_HoverBroomBarrelRoll_Lft_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_HoverBroomBarrelRoll_Lft(int32 EntryPoint);
}; // Size: 0xD0

#endif
