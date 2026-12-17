#ifndef UE4SS_SDK_BP_AN_AnimEvent_HPP
#define UE4SS_SDK_BP_AN_AnimEvent_HPP

class UBP_AN_AnimEvent_C : public UAnimNotify
{
    EEnemy_AbilityEvent Enemy Event;                                                  // 0x0038 (size: 0x1)

    void Received_Notify(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation);
}; // Size: 0x39

#endif
