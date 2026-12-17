#ifndef UE4SS_SDK_ABL_JumpLandSoft2Sprint_HPP
#define UE4SS_SDK_ABL_JumpLandSoft2Sprint_HPP

class UABL_JumpLandSoft2Sprint_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_JumpLandSoft2Sprint(int32 EntryPoint);
}; // Size: 0xD0

#endif
