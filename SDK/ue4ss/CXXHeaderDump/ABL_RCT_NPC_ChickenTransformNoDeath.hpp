#ifndef UE4SS_SDK_ABL_RCT_NPC_ChickenTransformNoDeath_HPP
#define UE4SS_SDK_ABL_RCT_NPC_ChickenTransformNoDeath_HPP

class UABL_RCT_NPC_ChickenTransformNoDeath_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_RCT_NPC_ChickenTransformNoDeath(int32 EntryPoint);
}; // Size: 0xE8

#endif
