#ifndef UE4SS_SDK_ABL_Enemy_Move_StartNew_HPP
#define UE4SS_SDK_ABL_Enemy_Move_StartNew_HPP

class UABL_Enemy_Move_StartNew_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Enemy_Move_StartNew(int32 EntryPoint);
}; // Size: 0xD0

#endif
