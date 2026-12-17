#ifndef UE4SS_SDK_ABL_JumpLandMed2Jog_HPP
#define UE4SS_SDK_ABL_JumpLandMed2Jog_HPP

class UABL_JumpLandMed2Jog_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_JumpLandMed2Jog(int32 EntryPoint);
}; // Size: 0xD0

#endif
