#ifndef UE4SS_SDK_BTT_ScheduleBedTimeSearch_HPP
#define UE4SS_SDK_BTT_ScheduleBedTimeSearch_HPP

class UBTT_ScheduleBedTimeSearch_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void BedTime_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTT_ScheduleBedTimeSearch(int32 EntryPoint);
}; // Size: 0xE0

#endif
