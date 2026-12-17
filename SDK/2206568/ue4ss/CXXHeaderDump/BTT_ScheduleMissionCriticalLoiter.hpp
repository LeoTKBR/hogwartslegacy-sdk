#ifndef UE4SS_SDK_BTT_ScheduleMissionCriticalLoiter_HPP
#define UE4SS_SDK_BTT_ScheduleMissionCriticalLoiter_HPP

class UBTT_ScheduleMissionCriticalLoiter_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleMissionCriticalLoiter(int32 EntryPoint);
}; // Size: 0xD8

#endif
