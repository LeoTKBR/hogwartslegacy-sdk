#ifndef UE4SS_SDK_ABL_Creature_EatFeed_HPP
#define UE4SS_SDK_ABL_Creature_EatFeed_HPP

class UABL_Creature_EatFeed_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void CanInterruptAbility(const class UAblAbilityContext* Context, const class UAblAbility* CurrentAbility);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Creature_EatFeed(int32 EntryPoint);
}; // Size: 0xD0

#endif
