#ifndef UE4SS_SDK_BP_HM_OwlPost_Packages_B_HPP
#define UE4SS_SDK_BP_HM_OwlPost_Packages_B_HPP

class ABP_HM_OwlPost_Packages_B_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class ULocalStencilBoundsHintComponent* LocalStencilBoundsHint;                   // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_HM_OwlPost_Packages_B;                             // 0x0258 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0260 (size: 0x8)
    TArray<AActor*> ActorsToRepair;                                                   // 0x0268 (size: 0x10)
    FBP_HM_OwlPost_Packages_B_CDoneRepairing DoneRepairing;                           // 0x0278 (size: 0x10)
    void DoneRepairing();

    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void OnAttemptToHeal();
    void OnAttemptToRepair();
    void OnCriticalHealthReached();
    void OnFailedToBeDamaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void OnFailedToBeDestroyed();
    void OnFailedToBeHealed();
    void OnGeometryCollectionCompletelyBroken(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionDamaged(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionSpawned(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection, bool bCompletelyBroken);
    void OnHealed(float healAmount, class UPrimitiveComponent* PrimComp);
    void OnBeginRepairing();
    void OnDoneRepairing();
    void ExecuteUbergraph_BP_HM_OwlPost_Packages_B(int32 EntryPoint);
    void DoneRepairing__DelegateSignature();
}; // Size: 0x288

#endif
