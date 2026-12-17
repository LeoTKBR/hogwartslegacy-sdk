#ifndef UE4SS_SDK_BTD_IsMountInFlyingGait_HPP
#define UE4SS_SDK_BTD_IsMountInFlyingGait_HPP

class UBTD_IsMountInFlyingGait_C : public UBTDecorator_BlueprintBase
{
    TSet<EMountFlyingGait> FlyingGaits;                                               // 0x00A0 (size: 0x50)

    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xF0

#endif
