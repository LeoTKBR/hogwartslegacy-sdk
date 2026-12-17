#ifndef UE4SS_SDK_BTD_IsMountInGait_HPP
#define UE4SS_SDK_BTD_IsMountInGait_HPP

class UBTD_IsMountInGait_C : public UBTDecorator_BlueprintBase
{
    ECreatureMovementSpeed Gait;                                                      // 0x00A0 (size: 0x1)

    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xA1

#endif
