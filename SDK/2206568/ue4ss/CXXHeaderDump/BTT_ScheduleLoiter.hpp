#ifndef UE4SS_SDK_BTT_ScheduleLoiter_HPP
#define UE4SS_SDK_BTT_ScheduleLoiter_HPP

class UBTT_ScheduleLoiter_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    float Time Available;                                                             // 0x00E0 (size: 0x4)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleLoiter(int32 EntryPoint);
}; // Size: 0xE4

#endif
