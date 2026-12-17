#ifndef UE4SS_SDK_ABL_Chicken_TransfigSpawnNoDeath_HPP
#define UE4SS_SDK_ABL_Chicken_TransfigSpawnNoDeath_HPP

class UABL_Chicken_TransfigSpawnNoDeath_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Chicken_TransfigSpawnNoDeath(int32 EntryPoint);
}; // Size: 0xD0

#endif
