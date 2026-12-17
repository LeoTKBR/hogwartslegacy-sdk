#ifndef UE4SS_SDK_ABL_RagdollPlayerWaterRecovery_HPP
#define UE4SS_SDK_ABL_RagdollPlayerWaterRecovery_HPP

class UABL_RagdollPlayerWaterRecovery_C : public UAblRagdollReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_RagdollPlayerWaterRecovery(int32 EntryPoint);
}; // Size: 0xE8

#endif
