#ifndef UE4SS_SDK_ABL_GRAP_Combat_StanceToStanding_HPP
#define UE4SS_SDK_ABL_GRAP_Combat_StanceToStanding_HPP

class UABL_GRAP_Combat_StanceToStanding_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void CanInterruptAbility(const class UAblAbilityContext* Context, const class UAblAbility* CurrentAbility);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_GRAP_Combat_StanceToStanding(int32 EntryPoint);
}; // Size: 0xD0

#endif
