#ifndef UE4SS_SDK_ABL_Enemy_Move_PivotNew_HPP
#define UE4SS_SDK_ABL_Enemy_Move_PivotNew_HPP

class UABL_Enemy_Move_PivotNew_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Enemy_Move_PivotNew(int32 EntryPoint);
}; // Size: 0xD0

#endif
