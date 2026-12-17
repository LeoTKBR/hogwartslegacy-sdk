#ifndef UE4SS_SDK_BP_HM_SplineRat_HPP
#define UE4SS_SDK_BP_HM_SplineRat_HPP

class ABP_HM_SplineRat_C : public ABP_SlaveToLoop_SkeletalMesh_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0360 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0368 (size: 0x8)
    bool Closed loop;                                                                 // 0x0370 (size: 0x1)
    FVector INI LOC;                                                                  // 0x0374 (size: 0xC)
    bool Do once;                                                                     // 0x0380 (size: 0x1)
    bool Tigger;                                                                      // 0x0381 (size: 0x1)
    float Random Chance;                                                              // 0x0384 (size: 0x4)

    void UserConstructionScript();
    void Go();
    void BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__Sphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void End();
    void ReceiveBeginPlay();
    void Check If T();
    void ExecuteUbergraph_BP_HM_SplineRat(int32 EntryPoint);
}; // Size: 0x388

#endif
