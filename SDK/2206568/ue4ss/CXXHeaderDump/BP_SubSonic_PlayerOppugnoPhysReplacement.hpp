#ifndef UE4SS_SDK_BP_SubSonic_PlayerOppugnoPhysReplacement_HPP
#define UE4SS_SDK_BP_SubSonic_PlayerOppugnoPhysReplacement_HPP

class ABP_SubSonic_PlayerOppugnoPhysReplacement_C : public AMunitionType_PhoenixSubsonic
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0488 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0490 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0498 (size: 0x8)
    FVector LastVelocity;                                                             // 0x04A0 (size: 0xC)
    float VelocityScale;                                                              // 0x04AC (size: 0x4)
    TArray<UInteractionArchitectAsset*> In Munition Data Assets;                      // 0x04B0 (size: 0x10)

    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SubSonic_PlayerOppugnoPhysReplacement(int32 EntryPoint);
}; // Size: 0x4C0

#endif
