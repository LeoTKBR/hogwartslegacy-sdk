#ifndef UE4SS_SDK_BTT_ScheduleWaitInPerformTask_HPP
#define UE4SS_SDK_BTT_ScheduleWaitInPerformTask_HPP

class UBTT_ScheduleWaitInPerformTask_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleWaitInPerformTask(int32 EntryPoint);
}; // Size: 0xD8

#endif
