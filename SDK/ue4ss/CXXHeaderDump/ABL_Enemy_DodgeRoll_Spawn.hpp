#ifndef UE4SS_SDK_ABL_Enemy_DodgeRoll_Spawn_HPP
#define UE4SS_SDK_ABL_Enemy_DodgeRoll_Spawn_HPP

class UABL_Enemy_DodgeRoll_Spawn_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Enemy_DodgeRoll_Spawn(int32 EntryPoint);
}; // Size: 0xD0

#endif
