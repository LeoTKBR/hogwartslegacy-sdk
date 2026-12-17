#ifndef UE4SS_SDK_ABL_Scheduled_MoveLoop_HPP
#define UE4SS_SDK_ABL_Scheduled_MoveLoop_HPP

class UABL_Scheduled_MoveLoop_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)
    class UAblAbility* NewVar_0;                                                      // 0x00D0 (size: 0x8)

    void OnGetBranchAbility(const class UAblAbilityContext* Context, const FName& EventName);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Scheduled_MoveLoop(int32 EntryPoint);
}; // Size: 0xD8

#endif
