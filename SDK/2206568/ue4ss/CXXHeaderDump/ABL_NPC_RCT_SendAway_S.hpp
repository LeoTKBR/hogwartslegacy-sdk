#ifndef UE4SS_SDK_ABL_NPC_RCT_SendAway_S_HPP
#define UE4SS_SDK_ABL_NPC_RCT_SendAway_S_HPP

class UABL_NPC_RCT_SendAway_S_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)
    class ACharacter* TempCharRef;                                                    // 0x00E8 (size: 0x8)
    class UObject* NewVar_0;                                                          // 0x00F0 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_NPC_RCT_SendAway_S(int32 EntryPoint);
}; // Size: 0xF8

#endif
