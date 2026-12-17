#ifndef UE4SS_SDK_VFX_BP_NiagaraAnimNotify_HPP
#define UE4SS_SDK_VFX_BP_NiagaraAnimNotify_HPP

class UVFX_BP_NiagaraAnimNotify_C : public UAnimNotify
{
    bool Enabled;                                                                     // 0x0038 (size: 0x1)
    class UNiagaraSystem* NiagaraSystem;                                              // 0x0040 (size: 0x8)
    FName AttachToBone;                                                               // 0x0048 (size: 0x8)
    FVector OffsetLocation;                                                           // 0x0050 (size: 0xC)
    FRotator OffsetRotation;                                                          // 0x005C (size: 0xC)
    bool Attached;                                                                    // 0x0068 (size: 0x1)
    FVector Scale;                                                                    // 0x006C (size: 0xC)
    bool CastShadow;                                                                  // 0x0078 (size: 0x1)
    bool AutoDestroy;                                                                 // 0x0079 (size: 0x1)

    void Received_Notify(class USkeletalMeshComponent* MeshComp, class UAnimSequenceBase* Animation);
}; // Size: 0x7A

#endif
