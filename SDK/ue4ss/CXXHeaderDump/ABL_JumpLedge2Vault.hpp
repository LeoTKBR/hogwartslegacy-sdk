#ifndef UE4SS_SDK_ABL_JumpLedge2Vault_HPP
#define UE4SS_SDK_ABL_JumpLedge2Vault_HPP

class UABL_JumpLedge2Vault_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_JumpLedge2Vault(int32 EntryPoint);
}; // Size: 0xD0

#endif
