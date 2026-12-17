#ifndef UE4SS_SDK_BTD_Creature_CageAnimationType_HPP
#define UE4SS_SDK_BTD_Creature_CageAnimationType_HPP

class UBTD_Creature_CageAnimationType_C : public UBTDecorator_BlueprintBase
{
    ECreatureCageAnimation Animation;                                                 // 0x00A0 (size: 0x1)

    void PerformConditionCheckAI(class AAIController* OwnerController, class APawn* ControlledPawn);
}; // Size: 0xA1

#endif
