#ifndef UE4SS_SDK_BP_Portcullis_Base_HPP
#define UE4SS_SDK_BP_Portcullis_Base_HPP

class ABP_Portcullis_Base_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPadlockComponent* Padlock;                                                 // 0x0250 (size: 0x8)
    class UAkComponent* Ak_BP_Portcullis_Base;                                        // 0x0258 (size: 0x8)
    class USphereComponent* Overlap;                                                  // 0x0260 (size: 0x8)
    class USceneComponent* CalloutLocation;                                           // 0x0268 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSourceA;                  // 0x0270 (size: 0x8)
    class UStaticMeshComponent* PortculisFrame;                                       // 0x0278 (size: 0x8)
    class UStaticMeshComponent* Portculis;                                            // 0x0280 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0288 (size: 0x8)
    float Open_position_0A841224490FA5B083C154883BCFAB58;                             // 0x0290 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Open__Direction_0A841224490FA5B083C154883BCFAB58; // 0x0294 (size: 0x1)
    class UTimelineComponent* Open;                                                   // 0x0298 (size: 0x8)
    bool useSchedule;                                                                 // 0x02A0 (size: 0x1)
    bool wantsToOpen;                                                                 // 0x02A1 (size: 0x1)
    FEventDateTime openTime;                                                          // 0x02A8 (size: 0x40)
    FEventDateTime closeTime;                                                         // 0x02E8 (size: 0x40)
    bool IsOpen;                                                                      // 0x0328 (size: 0x1)
    bool IsLocked;                                                                    // 0x0329 (size: 0x1)
    bool hasBeenOpened;                                                               // 0x032A (size: 0x1)
    FVector openPosition;                                                             // 0x032C (size: 0xC)
    FVector closePosition;                                                            // 0x0338 (size: 0xC)
    TArray<int32> Handles;                                                            // 0x0348 (size: 0x10)
    bool interactable;                                                                // 0x0358 (size: 0x1)
    bool requiresAlohomora;                                                           // 0x0359 (size: 0x1)
    int32 alohomoraLevelRequired;                                                     // 0x035C (size: 0x4)
    FVector cogLookAtPoint;                                                           // 0x0360 (size: 0xC)
    FVector cogCalloutLocation;                                                       // 0x036C (size: 0xC)
    float PlayRate;                                                                   // 0x0378 (size: 0x4)
    FVector ActorBounds;                                                              // 0x037C (size: 0xC)
    int32 numInside;                                                                  // 0x0388 (size: 0x4)
    bool StayOpenDayHours;                                                            // 0x038C (size: 0x1)

    void GetAttachToMesh();
    void GetSoundPos();
    void CompareTimeEvent(FTimeEvent TimeEvent);
    void HasRequiredAlohomoraLevel(int32 RequiredLevel, bool& canCast);
    void UpdateCallout();
    void SetInitialPosition();
    void UserConstructionScript();
    void Open__FinishedFunc();
    void Open__UpdateFunc();
    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void BndEvt__Overlap_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__Overlap_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnLocked();
    void OnUnlocked(bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects, bool FromMinigame);
    void SetAudioSwitch(class UAkComponent* AkComponent);
    void CloseGate(const FTimeEvent& InTimeEvent);
    void OpenGate(const FTimeEvent& InTimeEvent);
    void ExecuteUbergraph_BP_Portcullis_Base(int32 EntryPoint);
}; // Size: 0x38D

#endif
