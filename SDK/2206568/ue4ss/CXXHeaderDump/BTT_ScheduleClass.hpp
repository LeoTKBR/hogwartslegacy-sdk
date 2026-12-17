#ifndef UE4SS_SDK_BTT_ScheduleClass_HPP
#define UE4SS_SDK_BTT_ScheduleClass_HPP

class UBTT_ScheduleClass_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    TSubclassOf<class UEnvQueryInstanceBlueprintWrapper> NewVar_0;                    // 0x00E0 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void Class_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTT_ScheduleClass(int32 EntryPoint);
}; // Size: 0xE8

#endif
