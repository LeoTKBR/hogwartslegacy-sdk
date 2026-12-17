#ifndef UE4SS_SDK_BTS_Biped_Slide_HPP
#define UE4SS_SDK_BTS_Biped_Slide_HPP

class UBTS_Biped_Slide_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    float FrictionOverride;                                                           // 0x0100 (size: 0x4)
    FVector LastDirection;                                                            // 0x0104 (size: 0xC)
    TEnumAsByte<EPhysicalSurface> CurrentSurfaceType;                                 // 0x0110 (size: 0x1)

    void OnLoaded_064020B847E32A364958D9B53D4D396C(UClass* Loaded);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ServiceBegin(const class AActor* OwnerActor);
    void ServiceEnd(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void OnComponentHit(class UPrimitiveComponent* HitComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
    void ExecuteUbergraph_BTS_Biped_Slide(int32 EntryPoint);
}; // Size: 0x111

#endif
