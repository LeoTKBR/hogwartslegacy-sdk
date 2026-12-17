#ifndef UE4SS_SDK_BTT_ScheduleMealTime_HPP
#define UE4SS_SDK_BTT_ScheduleMealTime_HPP

class UBTT_ScheduleMealTime_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void MealTime_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTT_ScheduleMealTime(int32 EntryPoint);
}; // Size: 0xE0

#endif
