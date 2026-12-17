#ifndef UE4SS_SDK_BP_Sphinx_Puzzle_H_Part_HPP
#define UE4SS_SDK_BP_Sphinx_Puzzle_H_Part_HPP

class ABP_Sphinx_Puzzle_H_Part_C : public AStaticMeshActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0258 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0260 (size: 0x8)
    FBP_Sphinx_Puzzle_H_Part_CRepaired Repaired;                                      // 0x0268 (size: 0x10)
    void Repaired();
    FBP_Sphinx_Puzzle_H_Part_CBroken Broken;                                          // 0x0278 (size: 0x10)
    void Broken();

    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void OnAttemptToHeal();
    void OnAttemptToRepair();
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
    void OnBeginRepairing();
    void Reveal();
    void ReceiveBeginPlay();
    void LoadSolution();
    void ExecuteUbergraph_BP_Sphinx_Puzzle_H_Part(int32 EntryPoint);
    void Broken__DelegateSignature();
    void Repaired__DelegateSignature();
}; // Size: 0x288

#endif
