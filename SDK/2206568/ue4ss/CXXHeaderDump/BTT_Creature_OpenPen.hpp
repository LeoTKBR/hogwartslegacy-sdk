#ifndef UE4SS_SDK_BTT_Creature_OpenPen_HPP
#define UE4SS_SDK_BTT_Creature_OpenPen_HPP

class UBTT_Creature_OpenPen_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float Total Time;                                                                 // 0x00B0 (size: 0x4)
    FHermesBPDelegateHandle HermesAnimCompleteHandle;                                 // 0x00B8 (size: 0x10)
    bool Success;                                                                     // 0x00C8 (size: 0x1)
    class UCreatureSpawnSlotComponent* CreatureSpawnSlot;                             // 0x00D0 (size: 0x8)
    FName BlackboardKey;                                                              // 0x00D8 (size: 0x8)

    void SetMovementModeOnFinishExit(class APawn* InPawn);
    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_OpenPen(int32 EntryPoint);
}; // Size: 0xE0

#endif
