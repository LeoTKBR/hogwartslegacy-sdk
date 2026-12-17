#ifndef UE4SS_SDK_BP_AnimNotify_CameraShake_HPP
#define UE4SS_SDK_BP_AnimNotify_CameraShake_HPP

class UBP_AnimNotify_CameraShake_C : public UAnimNotify
{
    TSubclassOf<class UMatineeCameraShake> CameraShake;                               // 0x0038 (size: 0x8)
    float Radius;                                                                     // 0x0040 (size: 0x4)

    void Received_Notify(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation);
}; // Size: 0x44

#endif
