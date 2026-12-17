#ifndef UE4SS_SDK_BP_EQS_Creature_QueryContext_MoveTargetLocation_HPP
#define UE4SS_SDK_BP_EQS_Creature_QueryContext_MoveTargetLocation_HPP

class UBP_EQS_Creature_QueryContext_MoveTargetLocation_C : public UEnvQueryContext_BlueprintBase
{

    void ProvideSingleLocation(class UObject* QuerierObject, class AActor* QuerierActor, FVector& ResultingLocation);
}; // Size: 0x30

#endif
