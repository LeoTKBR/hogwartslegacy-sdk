#ifndef UE4SS_SDK_BP_Int_BCProps_Cart_001_Base_D_DUPL_1_HPP
#define UE4SS_SDK_BP_Int_BCProps_Cart_001_Base_D_DUPL_1_HPP

class ABP_Int_BCProps_Cart_001_Base_D_C : public ABP_Breakable_Persistent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)
    class UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup;               // 0x0360 (size: 0x8)
    class UAkComponent* reparo_wood_big;                                              // 0x0368 (size: 0x8)

    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void OnFailedToBeDamaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void OnFailedToBeDestroyed();
    void OnFailedToBeHealed();
    void OnGeometryCollectionCompletelyBroken(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionDamaged(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionSpawned(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection, bool bCompletelyBroken);
    void OnHealed(float healAmount, class UPrimitiveComponent* PrimComp);
    void OnAttemptToRepair();
    void OnAttemptToHeal();
    void Repair();
    void OnDoneRepairing();
    void OnBeginRepairing();
    void OnCriticalHealthReached();
    void ExecuteUbergraph_BP_Int_BCProps_Cart_001_Base_D(int32 EntryPoint);
}; // Size: 0x370

#endif
