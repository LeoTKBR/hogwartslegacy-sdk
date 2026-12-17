#ifndef UE4SS_SDK_BP_HM_Neep_Pumpkin_D_HPP
#define UE4SS_SDK_BP_HM_Neep_Pumpkin_D_HPP

class ABP_HM_Neep_Pumpkin_D_C : public ABP_Breakable_Persistent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)
    class UAkComponent* Ak;                                                           // 0x0360 (size: 0x8)
    class UOdcAuthoredObstacleSetupComponent* ObstacleSetup;                          // 0x0368 (size: 0x8)
    FBP_HM_Neep_Pumpkin_D_CPumpkin Dead Pumpkin Dead;                                 // 0x0370 (size: 0x10)
    void Pumpkin Dead();
    class AActor* Actor;                                                              // 0x0380 (size: 0x8)

    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void OnAttemptToHeal();
    void OnAttemptToRepair();
    void OnBeginRepairing();
    void OnCriticalHealthReached();
    void OnDoneRepairing();
    void OnFailedToBeDamaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void OnFailedToBeDestroyed();
    void OnFailedToBeHealed();
    void OnGeometryCollectionCompletelyBroken(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionDamaged(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionSpawned(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection, bool bCompletelyBroken);
    void OnHealed(float healAmount, class UPrimitiveComponent* PrimComp);
    void ExecuteUbergraph_BP_HM_Neep_Pumpkin_D(int32 EntryPoint);
    void Pumpkin Dead__DelegateSignature();
}; // Size: 0x388

#endif
