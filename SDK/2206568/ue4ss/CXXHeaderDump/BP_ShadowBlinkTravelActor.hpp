#ifndef UE4SS_SDK_BP_ShadowBlinkTravelActor_HPP
#define UE4SS_SDK_BP_ShadowBlinkTravelActor_HPP

class ABP_ShadowBlinkTravelActor_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    bool IsTriggered;                                                                 // 0x0260 (size: 0x1)

    void ReceiveBeginPlay();
    void BndEvt__BP_ShadowBlinkTravelActor_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ExecuteUbergraph_BP_ShadowBlinkTravelActor(int32 EntryPoint);
}; // Size: 0x261

#endif
