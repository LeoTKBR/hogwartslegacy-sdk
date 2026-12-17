#ifndef UE4SS_SDK_BP_Protego_HPP
#define UE4SS_SDK_BP_Protego_HPP

class ABP_Protego_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UCapsuleComponent* bLocked;                                                 // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)

    void ReceiveBeginPlay();
    void BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void MunitionImpact(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void BndEvt__Blocked_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ExecuteUbergraph_BP_Protego(int32 EntryPoint);
}; // Size: 0x260

#endif
