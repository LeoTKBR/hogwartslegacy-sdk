#ifndef UE4SS_SDK_ABL_Enemy_JumpSplineStart_HPP
#define UE4SS_SDK_ABL_Enemy_JumpSplineStart_HPP

class UABL_Enemy_JumpSplineStart_C : public UAblNPCAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)
    class UAblAbility* NewVar_0;                                                      // 0x00D0 (size: 0x8)

    void OnGetBranchAbility(const class UAblAbilityContext* Context, const FName& EventName);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Enemy_JumpSplineStart(int32 EntryPoint);
}; // Size: 0xD8

#endif
