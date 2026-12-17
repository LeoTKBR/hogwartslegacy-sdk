#ifndef UE4SS_SDK_BTD_Creature_IsAirPathNode_HPP
#define UE4SS_SDK_BTD_Creature_IsAirPathNode_HPP

class UBTD_Creature_IsAirPathNode_C : public UBTDecorator_BlueprintBase
{
    FBlackboardKeySelector PathNode;                                                  // 0x00A0 (size: 0x28)

    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xC8

#endif
