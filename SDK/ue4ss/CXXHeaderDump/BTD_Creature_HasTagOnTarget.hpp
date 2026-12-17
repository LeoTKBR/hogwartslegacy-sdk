#ifndef UE4SS_SDK_BTD_Creature_HasTagOnTarget_HPP
#define UE4SS_SDK_BTD_Creature_HasTagOnTarget_HPP

class UBTD_Creature_HasTagOnTarget_C : public UBTDecorator_BlueprintBase
{
    FName TagID;                                                                      // 0x00A0 (size: 0x8)
    FBlackboardKeySelector TargetActor;                                               // 0x00A8 (size: 0x28)

    void PerformConditionCheckAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xD0

#endif
