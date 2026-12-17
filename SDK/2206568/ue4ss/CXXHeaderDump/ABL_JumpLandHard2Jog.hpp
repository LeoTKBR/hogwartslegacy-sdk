#ifndef UE4SS_SDK_ABL_JumpLandHard2Jog_HPP
#define UE4SS_SDK_ABL_JumpLandHard2Jog_HPP

class UABL_JumpLandHard2Jog_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_JumpLandHard2Jog(int32 EntryPoint);
}; // Size: 0xD0

#endif
