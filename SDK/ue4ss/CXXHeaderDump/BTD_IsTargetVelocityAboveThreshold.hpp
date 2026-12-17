#ifndef UE4SS_SDK_BTD_IsTargetVelocityAboveThreshold_HPP
#define UE4SS_SDK_BTD_IsTargetVelocityAboveThreshold_HPP

class UBTD_IsTargetVelocityAboveThreshold_C : public UBTDecorator_BlueprintBase
{
    float Speed;                                                                      // 0x00A0 (size: 0x4)
    bool UseAttachParent;                                                             // 0x00A4 (size: 0x1)
    class AActor* Actor;                                                              // 0x00A8 (size: 0x8)

    void PerformConditionCheck(class AActor* OwnerActor);
}; // Size: 0xB0

#endif
