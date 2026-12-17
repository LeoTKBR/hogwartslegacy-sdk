#ifndef UE4SS_SDK_BTT_Creature_OnInteractedWith_HPP
#define UE4SS_SDK_BTT_Creature_OnInteractedWith_HPP

class UBTT_Creature_OnInteractedWith_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    ECreatureInteraction InteractionType;                                             // 0x00B0 (size: 0x1)
    FBlackboardKeySelector InteractedActorKey;                                        // 0x00B8 (size: 0x28)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_OnInteractedWith(int32 EntryPoint);
}; // Size: 0xE0

#endif
