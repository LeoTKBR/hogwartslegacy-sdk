#ifndef UE4SS_SDK_ABL_NPCFinisherAnticipate_HPP
#define UE4SS_SDK_ABL_NPCFinisherAnticipate_HPP

class UABL_NPCFinisherAnticipate_C : public UAblNPCAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_NPCFinisherAnticipate(int32 EntryPoint);
}; // Size: 0xD0

#endif
