#ifndef UE4SS_SDK_BP_SubSonic_Levioso_HPP
#define UE4SS_SDK_BP_SubSonic_Levioso_HPP

class ABP_SubSonic_Levioso_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0540 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0548 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x0550 (size: 0x8)
    class AActor* Target;                                                             // 0x0558 (size: 0x8)
    bool HasTarget;                                                                   // 0x0560 (size: 0x1)
    FVector Velocity;                                                                 // 0x0564 (size: 0xC)
    float Speed;                                                                      // 0x0570 (size: 0x4)
    float DistanceMin;                                                                // 0x0574 (size: 0x4)
    float DistanceMax;                                                                // 0x0578 (size: 0x4)
    FVector Direction;                                                                // 0x057C (size: 0xC)
    FVector Offset;                                                                   // 0x0588 (size: 0xC)

    void Update Velocity();
    void MoveSphere();
    void loop();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_SubSonic_Levioso(int32 EntryPoint);
}; // Size: 0x594

#endif
