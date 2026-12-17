#ifndef UE4SS_SDK_BP_Sphinx_Puzzle_H_Base_HPP
#define UE4SS_SDK_BP_Sphinx_Puzzle_H_Base_HPP

class ABP_Sphinx_Puzzle_H_Base_C : public APhoenixBudgetedStaticMeshActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class USkeletalMeshComponent* Vine;                                               // 0x0270 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0278 (size: 0x8)
    class ABP_Sphinx_Puzzle_H_Part_C* Stone;                                          // 0x0280 (size: 0x8)

    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void OnAttemptToHeal();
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
    void Success();
    void OnAttemptToRepair();
    void ReceiveBeginPlay();
    void Broken();
    void Repaired();
    void Reveal();
    void LoadSolution();
    void ExecuteUbergraph_BP_Sphinx_Puzzle_H_Base(int32 EntryPoint);
}; // Size: 0x288

#endif
