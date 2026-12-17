#ifndef UE4SS_SDK_BTD_Creature_CanTeleport_HPP
#define UE4SS_SDK_BTD_Creature_CanTeleport_HPP

class UBTD_Creature_CanTeleport_C : public UBTDecorator_BlueprintBase
{

    void PerformConditionCheckAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xA0

#endif
