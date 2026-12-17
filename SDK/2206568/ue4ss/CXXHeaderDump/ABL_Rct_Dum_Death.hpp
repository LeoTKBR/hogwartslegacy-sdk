#ifndef UE4SS_SDK_ABL_Rct_Dum_Death_HPP
#define UE4SS_SDK_ABL_Rct_Dum_Death_HPP

class UABL_Rct_Dum_Death_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Rct_Dum_Death(int32 EntryPoint);
}; // Size: 0xE8

#endif
