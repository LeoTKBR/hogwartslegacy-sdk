#ifndef UE4SS_SDK_BTT_Creature_PlayCustomAbility_HPP
#define UE4SS_SDK_BTT_Creature_PlayCustomAbility_HPP

class UBTT_Creature_PlayCustomAbility_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_PlayCustomAbility(int32 EntryPoint);
}; // Size: 0xB0

#endif
