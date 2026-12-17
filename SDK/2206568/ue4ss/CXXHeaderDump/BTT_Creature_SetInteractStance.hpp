#ifndef UE4SS_SDK_BTT_Creature_SetInteractStance_HPP
#define UE4SS_SDK_BTT_Creature_SetInteractStance_HPP

class UBTT_Creature_SetInteractStance_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool Wait;                                                                        // 0x00B0 (size: 0x1)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ReceiveTickAI(class AAIController* OwnerController, class APawn* ControlledPawn, float DeltaSeconds);
    void ExecuteUbergraph_BTT_Creature_SetInteractStance(int32 EntryPoint);
}; // Size: 0xB1

#endif
