#ifndef UE4SS_SDK_BP_SubSonic_Stupefy_HPP
#define UE4SS_SDK_BP_SubSonic_Stupefy_HPP

class ABP_SubSonic_Stupefy_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UNiagaraComponent* Splibbds;                                                // 0x0540 (size: 0x8)
    float ScaleValue;                                                                 // 0x0548 (size: 0x4)
    FTransform FieldTransform;                                                        // 0x0550 (size: 0x30)
    float FieldRadius;                                                                // 0x0580 (size: 0x4)

    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SubSonic_Stupefy(int32 EntryPoint);
}; // Size: 0x584

#endif
