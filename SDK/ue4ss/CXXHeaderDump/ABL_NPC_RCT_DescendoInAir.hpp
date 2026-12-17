#ifndef UE4SS_SDK_ABL_NPC_RCT_DescendoInAir_HPP
#define UE4SS_SDK_ABL_NPC_RCT_DescendoInAir_HPP

class UABL_NPC_RCT_DescendoInAir_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)
    class ACharacter* TempCharRef;                                                    // 0x00E8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_NPC_RCT_DescendoInAir(int32 EntryPoint);
}; // Size: 0xF0

#endif
