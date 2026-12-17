#ifndef UE4SS_SDK_ABL_Chicken_TransfigSpawn_HPP
#define UE4SS_SDK_ABL_Chicken_TransfigSpawn_HPP

class UABL_Chicken_TransfigSpawn_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Chicken_TransfigSpawn(int32 EntryPoint);
}; // Size: 0xD0

#endif
