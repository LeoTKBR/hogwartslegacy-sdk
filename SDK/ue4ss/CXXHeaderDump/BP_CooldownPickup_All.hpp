#ifndef UE4SS_SDK_BP_CooldownPickup_All_HPP
#define UE4SS_SDK_BP_CooldownPickup_All_HPP

class ABP_CooldownPickup_All_C : public ACooldownPickup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0318 (size: 0x8)
    class UNiagaraComponent* VFX_NS_CooldownPickup_All;                               // 0x0320 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0328 (size: 0x8)
    class UCapsuleComponent* Capsule;                                                 // 0x0330 (size: 0x8)
    class UAkComponent* NewVar_0;                                                     // 0x0338 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0340 (size: 0x1)
    bool AutoSelectLoot;                                                              // 0x0341 (size: 0x1)
    FBP_CooldownPickup_All_COnBagEmpty onBagEmpty;                                    // 0x0348 (size: 0x10)
    void onBagEmpty();
    bool BouncePlayed;                                                                // 0x0358 (size: 0x1)
    class AActor* PickedupActor;                                                      // 0x0360 (size: 0x8)
    float Speed;                                                                      // 0x0368 (size: 0x4)
    float Acceleration;                                                               // 0x036C (size: 0x4)
    class AActor* PlayerOverlapping;                                                  // 0x0370 (size: 0x8)

    void UserConstructionScript();
    void BndEvt__BP_CooldownPickup_All_Capsule_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ReceiveBeginPlay();
    void BndEvt__BP_CooldownPickup_Red_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ShowNonCinematicElements(const class UObject* Caller);
    void HideNonCinematicElements(const class UObject* Caller);
    void BndEvt__BP_CooldownPickup_All_Sphere_K2Node_ComponentBoundEvent_4_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void FinisherCast(const class UObject* Caller);
    void OnResetRecycle();
    void ExecuteUbergraph_BP_CooldownPickup_All(int32 EntryPoint);
    void onBagEmpty__DelegateSignature();
}; // Size: 0x378

#endif
