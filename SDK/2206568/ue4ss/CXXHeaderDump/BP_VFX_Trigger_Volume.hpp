#ifndef UE4SS_SDK_BP_VFX_Trigger_Volume_HPP
#define UE4SS_SDK_BP_VFX_Trigger_Volume_HPP

class ABP_VFX_Trigger_Volume_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBillboardComponent* Billboard;                                             // 0x0250 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    FVector Box Size;                                                                 // 0x0268 (size: 0xC)
    float Offset Amount;                                                              // 0x0274 (size: 0x4)
    class ABP_VFX_Container_C* Particle Rig;                                          // 0x0278 (size: 0x8)
    TArray<FSTR_TriggerVolumes_Particles> Particle Systems;                           // 0x0280 (size: 0x10)
    TArray<FSTR_TriggerVolumes_Niagara> Niagara System;                               // 0x0290 (size: 0x10)
    bool Debug Volume Setup;                                                          // 0x02A0 (size: 0x1)
    TArray<UAkAudioEvent*> AudioEvents;                                               // 0x02A8 (size: 0x10)

    void UserConstructionScript();
    void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__Box_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ReceiveBeginPlay();
    void Event TriggerVolume();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_VFX_Trigger_Volume(int32 EntryPoint);
}; // Size: 0x2B8

#endif
