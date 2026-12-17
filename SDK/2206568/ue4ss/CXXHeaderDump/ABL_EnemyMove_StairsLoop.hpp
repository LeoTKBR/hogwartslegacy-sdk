#ifndef UE4SS_SDK_ABL_EnemyMove_StairsLoop_HPP
#define UE4SS_SDK_ABL_EnemyMove_StairsLoop_HPP

class UABL_EnemyMove_StairsLoop_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)
    class UAblAbility* NewVar_0;                                                      // 0x00D0 (size: 0x8)

    void OnGetBranchAbility(const class UAblAbilityContext* Context, const FName& EventName);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_EnemyMove_StairsLoop(int32 EntryPoint);
}; // Size: 0xD8

#endif
