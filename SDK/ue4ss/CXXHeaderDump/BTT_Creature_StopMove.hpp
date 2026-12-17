#ifndef UE4SS_SDK_BTT_Creature_StopMove_HPP
#define UE4SS_SDK_BTT_Creature_StopMove_HPP

class UBTT_Creature_StopMove_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float SpeedThreshold;                                                             // 0x00B0 (size: 0x4)

    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_StopMove(int32 EntryPoint);
}; // Size: 0xB4

#endif
