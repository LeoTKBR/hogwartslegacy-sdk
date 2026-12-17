#ifndef UE4SS_SDK_BTT_ScheduleStationTransit_HPP
#define UE4SS_SDK_BTT_ScheduleStationTransit_HPP

class UBTT_ScheduleStationTransit_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class ASocialReasoning* Social Reasoning;                                         // 0x00D8 (size: 0x8)
    int32 Min Time Available;                                                         // 0x00E0 (size: 0x4)
    int32 Max Time Available;                                                         // 0x00E4 (size: 0x4)
    int32 Time Available;                                                             // 0x00E8 (size: 0x4)
    class UEnvQueryInstanceBlueprintWrapper* StationTransit EQS Acknowledge Friends;  // 0x00F0 (size: 0x8)
    float Simulated Second Multiplier;                                                // 0x00F8 (size: 0x4)

    void ExitTask(const class AActor* OwnerActor);
    void StationTransit_AcknowledgeFriends_OnQueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_ScheduleStationTransit(int32 EntryPoint);
}; // Size: 0xFC

#endif
