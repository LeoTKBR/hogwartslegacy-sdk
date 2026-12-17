#ifndef UE4SS_SDK_BP_HM_Neep_PlantG_Tomato_Plant_HPP
#define UE4SS_SDK_BP_HM_Neep_PlantG_Tomato_Plant_HPP

class ABP_HM_Neep_PlantG_Tomato_Plant_C : public ABP_Breakable_Persistent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0358 (size: 0x8)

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
    void ExecuteUbergraph_BP_HM_Neep_PlantG_Tomato_Plant(int32 EntryPoint);
}; // Size: 0x360

#endif
