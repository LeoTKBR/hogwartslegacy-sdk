#ifndef UE4SS_SDK_BP_AN_NamedEvent_HPP
#define UE4SS_SDK_BP_AN_NamedEvent_HPP

class UBP_AN_NamedEvent_C : public UAnimNotify
{
    FName Name;                                                                       // 0x0038 (size: 0x8)

    void GetNotifyName();
    void Received_Notify(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation);
}; // Size: 0x40

#endif
