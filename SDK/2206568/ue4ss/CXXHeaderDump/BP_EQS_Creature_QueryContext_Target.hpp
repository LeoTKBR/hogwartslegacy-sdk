#ifndef UE4SS_SDK_BP_EQS_Creature_QueryContext_Target_HPP
#define UE4SS_SDK_BP_EQS_Creature_QueryContext_Target_HPP

class UBP_EQS_Creature_QueryContext_Target_C : public UEnvQueryContext_BlueprintBase
{

    void ProvideSingleActor(class UObject* QuerierObject, class AActor* QuerierActor, class AActor*& ResultingActor);
}; // Size: 0x30

#endif
