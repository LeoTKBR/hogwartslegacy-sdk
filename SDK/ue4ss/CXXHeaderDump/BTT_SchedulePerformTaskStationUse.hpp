#ifndef UE4SS_SDK_BTT_SchedulePerformTaskStationUse_HPP
#define UE4SS_SDK_BTT_SchedulePerformTaskStationUse_HPP

class UBTT_SchedulePerformTaskStationUse_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    float Time Available;                                                             // 0x00E0 (size: 0x4)
    float Min Time Available;                                                         // 0x00E4 (size: 0x4)
    float Max Time Available;                                                         // 0x00E8 (size: 0x4)
    bool NodeActive;                                                                  // 0x00EC (size: 0x1)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_SchedulePerformTaskStationUse(int32 EntryPoint);
}; // Size: 0xED

#endif
