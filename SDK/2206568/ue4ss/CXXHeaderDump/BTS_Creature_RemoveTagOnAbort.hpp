#ifndef UE4SS_SDK_BTS_Creature_RemoveTagOnAbort_HPP
#define UE4SS_SDK_BTS_Creature_RemoveTagOnAbort_HPP

class UBTS_Creature_RemoveTagOnAbort_C : public UBTService_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0098 (size: 0x8)
    FBlackboardKeySelector TargetActor;                                               // 0x00A0 (size: 0x28)
    FName TagID;                                                                      // 0x00C8 (size: 0x8)

    void ReceiveDeactivationAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTS_Creature_RemoveTagOnAbort(int32 EntryPoint);
}; // Size: 0xD0

#endif
