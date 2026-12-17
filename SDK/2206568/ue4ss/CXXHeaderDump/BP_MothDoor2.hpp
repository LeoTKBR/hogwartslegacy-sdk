#ifndef UE4SS_SDK_BP_MothDoor2_HPP
#define UE4SS_SDK_BP_MothDoor2_HPP

class ABP_MothDoor2_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_Puzzle_Lumos_Moth1;                                // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_Puzzle_Lumos_Moth;                                 // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_Puzzle_Lumos_Moth2;                                // 0x0260 (size: 0x8)
    class UNiagaraComponent* N_LensFlare1;                                            // 0x0268 (size: 0x8)
    class UNiagaraComponent* N_LensFlare;                                             // 0x0270 (size: 0x8)
    class UNiagaraComponent* N_LensFlare2;                                            // 0x0278 (size: 0x8)
    class UChildActorComponent* MothTarget2;                                          // 0x0280 (size: 0x8)
    class UChildActorComponent* MothTarget1;                                          // 0x0288 (size: 0x8)
    class UChildActorComponent* MothTarget3;                                          // 0x0290 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0298 (size: 0x8)
    class UBoxComponent* PlayerBlocker;                                               // 0x02A0 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x02A8 (size: 0x8)
    class UParticleSystemComponent* MothDoorFlash_Burst;                              // 0x02B0 (size: 0x8)
    class UParticleSystemComponent* MothDoorOpenFlow;                                 // 0x02B8 (size: 0x8)
    class UParticleSystemComponent* VFX_P_MothDoorFlash;                              // 0x02C0 (size: 0x8)
    class UParticleSystemComponent* P_DustFall_GoblinDemo;                            // 0x02C8 (size: 0x8)
    class USkeletalMeshComponent* MothDoorFlash;                                      // 0x02D0 (size: 0x8)
    class UStaticMeshComponent* OutterDisk;                                           // 0x02D8 (size: 0x8)
    class UStaticMeshComponent* InnerDisk;                                            // 0x02E0 (size: 0x8)
    class UAkComponent* Ak_BP_MothDoor2;                                              // 0x02E8 (size: 0x8)
    class UStaticMeshComponent* Archway;                                              // 0x02F0 (size: 0x8)
    class UStaticMeshComponent* LeftDoor;                                             // 0x02F8 (size: 0x8)
    class UStaticMeshComponent* RightDoor;                                            // 0x0300 (size: 0x8)
    class USceneComponent* SharedRoot;                                                // 0x0308 (size: 0x8)
    FLinearColor Timeline_0_NewTrack_0_6FA6F0074FA3D598F7913A9D0009042E;              // 0x0310 (size: 0x10)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_6FA6F0074FA3D598F7913A9D0009042E; // 0x0320 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0328 (size: 0x8)
    float RotatingDiskTimeline_NewTrack_0_002F86B8423CFCB13232078B010BD07A;           // 0x0330 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> RotatingDiskTimeline__Direction_002F86B8423CFCB13232078B010BD07A; // 0x0334 (size: 0x1)
    class UTimelineComponent* RotatingDiskTimeline;                                   // 0x0338 (size: 0x8)
    float DoorOpenTimeLine_NewTrack_0_E0E249BB4E610D3DDDD5EBBD54ED44AF;               // 0x0340 (size: 0x4)
    float DoorOpenTimeLine_Lerp_E0E249BB4E610D3DDDD5EBBD54ED44AF;                     // 0x0344 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> DoorOpenTimeLine__Direction_E0E249BB4E610D3DDDD5EBBD54ED44AF; // 0x0348 (size: 0x1)
    class UTimelineComponent* DoorOpenTimeLine;                                       // 0x0350 (size: 0x8)
    float LeftDoorOpenAngle;                                                          // 0x0358 (size: 0x4)
    float RightDoorOpenAngle;                                                         // 0x035C (size: 0x4)
    bool Ready;                                                                       // 0x0360 (size: 0x1)
    float DelayBeforeDoorOpens;                                                       // 0x0364 (size: 0x4)
    int32 Counter;                                                                    // 0x0368 (size: 0x4)
    class ABP_CutCam_C* CutCam;                                                       // 0x0370 (size: 0x8)
    TArray<ABP_MothTarget_C*> MothTargets;                                            // 0x0378 (size: 0x10)
    FName Stat;                                                                       // 0x0388 (size: 0x8)
    FBP_MothDoor2_COpenMothDoor OpenMothDoor;                                         // 0x0390 (size: 0x10)
    void OpenMothDoor();
    int32 StatValue;                                                                  // 0x03A0 (size: 0x4)
    class UMaterialInstanceDynamic* GlowMaterial;                                     // 0x03A8 (size: 0x8)
    TArray<AActor*> Targets;                                                          // 0x03B0 (size: 0x10)
    bool IsOpen;                                                                      // 0x03C0 (size: 0x1)
    FBP_MothDoor2_CMothJoined MothJoined;                                             // 0x03C8 (size: 0x10)
    void MothJoined(int32 Counter);
    FBP_MothDoor2_CMothLeft MothLeft;                                                 // 0x03D8 (size: 0x10)
    void MothLeft();

    void EndRevelio();
    void ToggleMothSockets(bool TurnOn);
    void UserConstructionScript();
    void DoorOpenTimeLine__FinishedFunc();
    void DoorOpenTimeLine__UpdateFunc();
    void RotatingDiskTimeline__FinishedFunc();
    void RotatingDiskTimeline__UpdateFunc();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void OnCheckpointReset(class ABP_AutosaveTrigger_C* AutosaveActor);
    void SwitchOn(class AActor* SwitchActor);
    void SwitchOff(class AActor* SwitchActor);
    void Open();
    void ReceiveBeginPlay();
    void TriggerGate();
    void DoorFlash();
    void DoorGlow();
    void FallingDust();
    void Is Occupied();
    void Is Vacant();
    void ForceOpen();
    void BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__Sphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnRestoreFromSave(class ABP_AutosaveTrigger_C* AutosaveActor);
    void TurnOffGlow();
    void ExecuteUbergraph_BP_MothDoor2(int32 EntryPoint);
    void MothLeft__DelegateSignature();
    void MothJoined__DelegateSignature(int32 Counter);
    void OpenMothDoor__DelegateSignature();
}; // Size: 0x3E8

#endif
