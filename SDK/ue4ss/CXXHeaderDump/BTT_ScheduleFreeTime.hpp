#ifndef UE4SS_SDK_BTT_ScheduleFreeTime_HPP
#define UE4SS_SDK_BTT_ScheduleFreeTime_HPP

class UBTT_ScheduleFreeTime_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    float Time Available;                                                             // 0x00E0 (size: 0x4)
    class UEnvQueryInstanceBlueprintWrapper* EQSQueryInstance;                        // 0x00E8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void FreeTime_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTT_ScheduleFreeTime(int32 EntryPoint);
}; // Size: 0xF0

#endif
