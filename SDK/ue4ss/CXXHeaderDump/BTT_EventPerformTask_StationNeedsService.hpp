#ifndef UE4SS_SDK_BTT_EventPerformTask_StationNeedsService_HPP
#define UE4SS_SDK_BTT_EventPerformTask_StationNeedsService_HPP

class UBTT_EventPerformTask_StationNeedsService_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    FName StationNeedingServiceKey;                                                   // 0x00D8 (size: 0x8)
    FName StationActionNameKey;                                                       // 0x00E0 (size: 0x8)
    FName StationConnectionIndexKey;                                                  // 0x00E8 (size: 0x8)
    FName StationInteractionTypeKey;                                                  // 0x00F0 (size: 0x8)
    FName SkipValidationForTeleportToStation;                                         // 0x00F8 (size: 0x8)
    FStationQueryData StationQueryData;                                               // 0x0100 (size: 0x20)
    FName StationUseDuration;                                                         // 0x0120 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_EventPerformTask_StationNeedsService(int32 EntryPoint);
}; // Size: 0x128

#endif
