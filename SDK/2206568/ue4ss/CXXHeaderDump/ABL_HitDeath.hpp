#ifndef UE4SS_SDK_ABL_HitDeath_HPP
#define UE4SS_SDK_ABL_HitDeath_HPP

class UABL_HitDeath_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_HitDeath(int32 EntryPoint);
}; // Size: 0xE8

#endif
