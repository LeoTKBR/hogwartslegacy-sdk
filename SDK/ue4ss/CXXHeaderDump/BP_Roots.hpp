#ifndef UE4SS_SDK_BP_Roots_HPP
#define UE4SS_SDK_BP_Roots_HPP

class ABP_Roots_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0250 (size: 0x8)
    class UStaticMeshComponent* Roots;                                                // 0x0258 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0260 (size: 0x1)
    int32 PropIndex;                                                                  // 0x0264 (size: 0x4)
    TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect;                         // 0x0268 (size: 0x50)
    int32 EnvInt;                                                                     // 0x02B8 (size: 0x4)
    FRandomStream Random Seed;                                                        // 0x02BC (size: 0x8)

    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void UserConstructionScript();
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
    void ExecuteUbergraph_BP_Roots(int32 EntryPoint);
}; // Size: 0x2C4

#endif
