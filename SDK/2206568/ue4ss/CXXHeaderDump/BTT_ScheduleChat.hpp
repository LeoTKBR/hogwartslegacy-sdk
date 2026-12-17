#ifndef UE4SS_SDK_BTT_ScheduleChat_HPP
#define UE4SS_SDK_BTT_ScheduleChat_HPP

class UBTT_ScheduleChat_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    class UEnvQueryInstanceBlueprintWrapper* EQS Find Stations;                       // 0x00E0 (size: 0x8)

    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleChat(int32 EntryPoint);
}; // Size: 0xE8

#endif
