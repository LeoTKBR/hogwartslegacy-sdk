#ifndef UE4SS_SDK_BTT_EventOccupation_StationNeedsService_HPP
#define UE4SS_SDK_BTT_EventOccupation_StationNeedsService_HPP

class UBTT_EventOccupation_StationNeedsService_C : public UBTTask_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    FName StationNeedingServiceKey;                                                   // 0x00D8 (size: 0x8)

    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_EventOccupation_StationNeedsService(int32 EntryPoint);
}; // Size: 0xE0

#endif
