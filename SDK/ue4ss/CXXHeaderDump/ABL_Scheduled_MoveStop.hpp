#ifndef UE4SS_SDK_ABL_Scheduled_MoveStop_HPP
#define UE4SS_SDK_ABL_Scheduled_MoveStop_HPP

class UABL_Scheduled_MoveStop_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Scheduled_MoveStop(int32 EntryPoint);
}; // Size: 0xD0

#endif
