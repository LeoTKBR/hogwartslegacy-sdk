#ifndef UE4SS_SDK_BTD_Creature_IsAtPathNode_HPP
#define UE4SS_SDK_BTD_Creature_IsAtPathNode_HPP

class UBTD_Creature_IsAtPathNode_C : public UBTDecorator_BlueprintBase
{
    FBlackboardKeySelector PathNode;                                                  // 0x00A0 (size: 0x28)

    void PerformConditionCheckAI(class AAIController* OwnerController, class APawn* ControlledPawn);
}; // Size: 0xC8

#endif
