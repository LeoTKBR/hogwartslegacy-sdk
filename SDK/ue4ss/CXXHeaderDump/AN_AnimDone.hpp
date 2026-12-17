#ifndef UE4SS_SDK_AN_AnimDone_HPP
#define UE4SS_SDK_AN_AnimDone_HPP

class UAN_AnimDone_C : public UAnimNotify
{
    EEnemyAIAnimState Anim;                                                           // 0x0038 (size: 0x1)

    void Received_Notify(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation);
}; // Size: 0x39

#endif
