#ifndef UE4SS_SDK_BP_AutosaveTrigger_HPP
#define UE4SS_SDK_BP_AutosaveTrigger_HPP

class ABP_AutosaveTrigger_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UArrowComponent* Arrow;                                                     // 0x0250 (size: 0x8)
    class UTextRenderComponent* TextRender;                                           // 0x0258 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0260 (size: 0x8)
    class UBillboardComponent* Billboard;                                             // 0x0268 (size: 0x8)
    bool UseTrigger;                                                                  // 0x0270 (size: 0x1)
    bool TriggerOnlyOnce;                                                             // 0x0271 (size: 0x1)
    FString SaveLocation;                                                             // 0x0278 (size: 0x10)
    bool SetNewRespawnLocation;                                                       // 0x0288 (size: 0x1)
    bool UsePlayerForNewRespawn;                                                      // 0x0289 (size: 0x1)
    FTransform Respawnlocation;                                                       // 0x0290 (size: 0x30)
    bool UpdateStat;                                                                  // 0x02C0 (size: 0x1)
    TMap<FStatList, int32> Stats;                                                     // 0x02C8 (size: 0x50)
    bool UpdateLock;                                                                  // 0x0318 (size: 0x1)
    TMap<FName, ELockStates> Locks;                                                   // 0x0320 (size: 0x50)
    class UUI_BP_SavingIcon_C* Widget;                                                // 0x0370 (size: 0x8)
    class AEncounterVolume* Encounter;                                                // 0x0378 (size: 0x8)
    class ADynamicObjectVolume* DynamicVolume;                                        // 0x0380 (size: 0x8)
    bool TriggerOnEach;                                                               // 0x0388 (size: 0x1)
    TArray<AEncounterVolume*> Encounters;                                             // 0x0390 (size: 0x10)
    TArray<ADynamicObjectVolume*> DynamicVolumes;                                     // 0x03A0 (size: 0x10)
    int32 NumDynamicVolumes;                                                          // 0x03B0 (size: 0x4)
    int32 VolumesCompleted;                                                           // 0x03B4 (size: 0x4)
    int32 NumEncounters;                                                              // 0x03B8 (size: 0x4)
    int32 EncoutnersCompleted;                                                        // 0x03BC (size: 0x4)
    FName RestoreStat;                                                                // 0x03C0 (size: 0x8)
    int32 RestoreStatValue;                                                           // 0x03C8 (size: 0x4)
    TArray<AActor*> RestoreEventTargets;                                              // 0x03D0 (size: 0x10)
    TArray<AActor*> KillActors;                                                       // 0x03E0 (size: 0x10)
    class USkeletalMeshComponentBudgeted* skel;                                       // 0x03F0 (size: 0x8)
    FTransform UpdatedSaveTransform;                                                  // 0x0400 (size: 0x30)
    bool TestRestore;                                                                 // 0x0430 (size: 0x1)
    FBP_AutosaveTrigger_CSaveRestore SaveRestore;                                     // 0x0438 (size: 0x10)
    void SaveRestore();
    class AActor* CampBeacon;                                                         // 0x0448 (size: 0x8)
    bool IsCampBeaconSave;                                                            // 0x0450 (size: 0x1)
    FString CampDBName;                                                               // 0x0458 (size: 0x10)
    class AActor* CampActor;                                                          // 0x0468 (size: 0x8)
    bool IsComplicatedDovSetup;                                                       // 0x0470 (size: 0x1)
    TArray<FSTR_ComplicatedDOVSaves> ComplicatedDOVs;                                 // 0x0478 (size: 0x10)
    int32 NumCompDovsA;                                                               // 0x0488 (size: 0x4)
    int32 CompDovsACompleted;                                                         // 0x048C (size: 0x4)
    int32 NumCompDOVsB;                                                               // 0x0490 (size: 0x4)
    int32 CompDovsBCompleted;                                                         // 0x0494 (size: 0x4)
    int32 CompDovsCCompleted;                                                         // 0x0498 (size: 0x4)
    int32 NumCompDOVsC;                                                               // 0x049C (size: 0x4)
    int32 CurrentDovSet;                                                              // 0x04A0 (size: 0x4)
    TArray<ADynamicObjectVolume*> DOVsToDisable;                                      // 0x04A8 (size: 0x10)
    TArray<ADynamicObjectVolume*> DOVsToEnable;                                       // 0x04B8 (size: 0x10)
    bool AllowSave;                                                                   // 0x04C8 (size: 0x1)
    FBP_AutosaveTrigger_CSaveTriggered SaveTriggered;                                 // 0x04D0 (size: 0x10)
    void SaveTriggered();

    void EnableDOVs();
    void DisableDOVs();
    void UpdateCampBeacon();
    void SetSavePlayerTransform();
    void ProcessTargetActors();
    void SetStats();
    void SetLock();
    void TriggerSave();
    void UserConstructionScript();
    void SwitchOff(class AActor* SwitchActor);
    void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void SwitchOn(class AActor* SwitchActor);
    void ReceiveBeginPlay();
    void OnAllEnemiesDead();
    void EncounterOnAllEnemiesDead();
    void TriggerSaveEvent();
    void ComplicatedDOVA();
    void UpdateDOVSet(int32 NewDovSet);
    void OneEnemySpawned(class AActor* SpawnedActor, const FName& GroupName);
    void ExecuteUbergraph_BP_AutosaveTrigger(int32 EntryPoint);
    void SaveTriggered__DelegateSignature();
    void SaveRestore__DelegateSignature();
}; // Size: 0x4E0

#endif
