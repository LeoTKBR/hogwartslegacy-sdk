#ifndef UE4SS_SDK_ABL_Enemy_ClimbLadder_HPP
#define UE4SS_SDK_ABL_Enemy_ClimbLadder_HPP

class UABL_Enemy_ClimbLadder_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Enemy_ClimbLadder(int32 EntryPoint);
}; // Size: 0xD0

#endif
