#ifndef UE4SS_SDK_ABL_Rct_Dum_Death_02_HPP
#define UE4SS_SDK_ABL_Rct_Dum_Death_02_HPP

class UABL_Rct_Dum_Death_02_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)
    FName FallApartEventName;                                                         // 0x00E8 (size: 0x8)

    void OnCustomEvent(const class UAblAbilityContext* Context, const FName& EventName);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Rct_Dum_Death_02(int32 EntryPoint);
}; // Size: 0xF0

#endif
