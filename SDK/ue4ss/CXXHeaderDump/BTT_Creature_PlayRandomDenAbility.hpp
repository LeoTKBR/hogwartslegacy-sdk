#ifndef UE4SS_SDK_BTT_Creature_PlayRandomDenAbility_HPP
#define UE4SS_SDK_BTT_Creature_PlayRandomDenAbility_HPP

class UBTT_Creature_PlayRandomDenAbility_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    ECreatureStance Creature Stance;                                                  // 0x00B0 (size: 0x1)
    bool Force Execute;                                                               // 0x00B1 (size: 0x1)
    TMap<ECreatureStance, UInteractionArchitectAsset*> IDA Stance Map;                // 0x00B8 (size: 0x50)
    class UCreature_AIComponent* AIComponent;                                         // 0x0108 (size: 0x8)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_PlayRandomDenAbility(int32 EntryPoint);
}; // Size: 0x110

#endif
