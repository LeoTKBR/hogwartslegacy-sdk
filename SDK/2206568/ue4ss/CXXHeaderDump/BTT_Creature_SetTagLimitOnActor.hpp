#ifndef UE4SS_SDK_BTT_Creature_SetTagLimitOnActor_HPP
#define UE4SS_SDK_BTT_Creature_SetTagLimitOnActor_HPP

class UBTT_Creature_SetTagLimitOnActor_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName TagID;                                                                      // 0x00B0 (size: 0x8)
    FBlackboardKeySelector ActorKey;                                                  // 0x00B8 (size: 0x28)
    int32 Limit;                                                                      // 0x00E0 (size: 0x4)

    void ReceiveExecuteAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTT_Creature_SetTagLimitOnActor(int32 EntryPoint);
}; // Size: 0xE4

#endif
