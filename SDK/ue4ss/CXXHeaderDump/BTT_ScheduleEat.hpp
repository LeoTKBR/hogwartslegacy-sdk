#ifndef UE4SS_SDK_BTT_ScheduleEat_HPP
#define UE4SS_SDK_BTT_ScheduleEat_HPP

class UBTT_ScheduleEat_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    int32 Min Time Available;                                                         // 0x00E0 (size: 0x4)
    int32 Max Time Available;                                                         // 0x00E4 (size: 0x4)
    int32 Time Available;                                                             // 0x00E8 (size: 0x4)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleEat(int32 EntryPoint);
}; // Size: 0xEC

#endif
