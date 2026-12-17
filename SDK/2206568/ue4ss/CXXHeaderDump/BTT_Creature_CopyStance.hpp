#ifndef UE4SS_SDK_BTT_Creature_CopyStance_HPP
#define UE4SS_SDK_BTT_Creature_CopyStance_HPP

class UBTT_Creature_CopyStance_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    ECreatureStance DesiredStance;                                                    // 0x00B0 (size: 0x1)
    bool Wait;                                                                        // 0x00B1 (size: 0x1)
    FBlackboardKeySelector TargetActor;                                               // 0x00B8 (size: 0x28)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ReceiveTickAI(class AAIController* OwnerController, class APawn* ControlledPawn, float DeltaSeconds);
    void ExecuteUbergraph_BTT_Creature_CopyStance(int32 EntryPoint);
}; // Size: 0xE0

#endif
