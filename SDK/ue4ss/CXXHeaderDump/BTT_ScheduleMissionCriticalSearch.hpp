#ifndef UE4SS_SDK_BTT_ScheduleMissionCriticalSearch_HPP
#define UE4SS_SDK_BTT_ScheduleMissionCriticalSearch_HPP

class UBTT_ScheduleMissionCriticalSearch_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void MissionCritical_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTT_ScheduleMissionCriticalSearch(int32 EntryPoint);
}; // Size: 0xE0

#endif
