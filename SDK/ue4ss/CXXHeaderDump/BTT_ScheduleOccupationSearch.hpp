#ifndef UE4SS_SDK_BTT_ScheduleOccupationSearch_HPP
#define UE4SS_SDK_BTT_ScheduleOccupationSearch_HPP

class UBTT_ScheduleOccupationSearch_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    class UBlackboardComponent* BB;                                                   // 0x00E0 (size: 0x8)
    bool SideWork;                                                                    // 0x00E8 (size: 0x1)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void Occupation_Job_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTT_ScheduleOccupationSearch(int32 EntryPoint);
}; // Size: 0xE9

#endif
