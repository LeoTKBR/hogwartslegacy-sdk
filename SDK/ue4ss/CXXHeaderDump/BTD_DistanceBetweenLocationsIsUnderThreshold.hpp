#ifndef UE4SS_SDK_BTD_DistanceBetweenLocationsIsUnderThreshold_HPP
#define UE4SS_SDK_BTD_DistanceBetweenLocationsIsUnderThreshold_HPP

class UBTD_DistanceBetweenLocationsIsUnderThreshold_C : public UBTDecorator_BlueprintBase
{
    FBlackboardKeySelector LocationA;                                                 // 0x00A0 (size: 0x28)
    FBlackboardKeySelector LocationB;                                                 // 0x00C8 (size: 0x28)
    float Threshold;                                                                  // 0x00F0 (size: 0x4)

    void PerformConditionCheckAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xF4

#endif
