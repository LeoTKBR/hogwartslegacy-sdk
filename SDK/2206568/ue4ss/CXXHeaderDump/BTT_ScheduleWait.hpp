#ifndef UE4SS_SDK_BTT_ScheduleWait_HPP
#define UE4SS_SDK_BTT_ScheduleWait_HPP

class UBTT_ScheduleWait_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleWait(int32 EntryPoint);
}; // Size: 0xD8

#endif
