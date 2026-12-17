#ifndef UE4SS_SDK_ABL_NPC_RCT_Levioso_Loop_Break_HPP
#define UE4SS_SDK_ABL_NPC_RCT_Levioso_Loop_Break_HPP

class UABL_NPC_RCT_Levioso_Loop_Break_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)
    class ACharacter* TempCharRef;                                                    // 0x00E8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_NPC_RCT_Levioso_Loop_Break(int32 EntryPoint);
}; // Size: 0xF0

#endif
