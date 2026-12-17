#ifndef UE4SS_SDK_BTT_Creature_GetLocationAbove_HPP
#define UE4SS_SDK_BTT_Creature_GetLocationAbove_HPP

class UBTT_Creature_GetLocationAbove_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    float Height;                                                                     // 0x00B0 (size: 0x4)
    FBlackboardKeySelector TargetLocationKey;                                         // 0x00B8 (size: 0x28)

    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_GetLocationAbove(int32 EntryPoint);
}; // Size: 0xE0

#endif
