#ifndef UE4SS_SDK_BP_SubSonic_ConfringoProjectile_HPP
#define UE4SS_SDK_BP_SubSonic_ConfringoProjectile_HPP

class ABP_SubSonic_ConfringoProjectile_C : public AMunitionType_Subsonic
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0468 (size: 0x8)
    class UNiagaraComponent* N_Trail;                                                 // 0x0470 (size: 0x8)
    float ScaleValue;                                                                 // 0x0478 (size: 0x4)
    float Field Radius;                                                               // 0x047C (size: 0x4)
    FTransform Field Transform;                                                       // 0x0480 (size: 0x30)
    TArray<UInteractionArchitectAsset*> Munition Data Assets;                         // 0x04B0 (size: 0x10)

    void ReceiveBeginPlay();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void CustomEvent();
    void CustomEvent_2();
    void ExecuteUbergraph_BP_SubSonic_ConfringoProjectile(int32 EntryPoint);
}; // Size: 0x4C0

#endif
