#ifndef UE4SS_SDK_BP_AnimNotify_WE_HungryForRubbish_HPP
#define UE4SS_SDK_BP_AnimNotify_WE_HungryForRubbish_HPP

class UBP_AnimNotify_WE_HungryForRubbish_C : public UAnimNotifyState
{
    bool Throw?;                                                                      // 0x0030 (size: 0x1)

    void Received_NotifyEnd(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation);
    void Received_NotifyBegin(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation, float TotalDuration);
}; // Size: 0x31

#endif
