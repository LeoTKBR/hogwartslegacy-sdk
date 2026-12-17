#ifndef UE4SS_SDK_BP_DungeonLOCs_HPP
#define UE4SS_SDK_BP_DungeonLOCs_HPP

class ABP_DungeonLOCs_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UChildActorComponent* BP_DungeonLOC_Marker;                                 // 0x0250 (size: 0x8)
    class USceneComponent* DungeonLocation;                                           // 0x0258 (size: 0x8)
    class UBoxComponent* EntranceBlocker;                                             // 0x0260 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0268 (size: 0x8)
    class UChildActorComponent* InteractChildActor;                                   // 0x0270 (size: 0x8)
    class USceneComponent* SwimmingTransform;                                         // 0x0278 (size: 0x8)
    class USceneComponent* CairnATransform;                                           // 0x0280 (size: 0x8)
    class USceneComponent* SanctumTransform;                                          // 0x0288 (size: 0x8)
    class UChildActorComponent* Parent;                                               // 0x0290 (size: 0x8)
    class UTargetComponent* Target;                                                   // 0x0298 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02A0 (size: 0x8)
    FDataTableRowHandle DungeonNameList;                                              // 0x02A8 (size: 0x10)
    class UChildActorComponent* NewVar_2;                                             // 0x02B8 (size: 0x8)
    bool IsExit;                                                                      // 0x02C0 (size: 0x1)
    TEnumAsByte<E_AVA_DungeonType::Type> Dungeon Type;                                // 0x02C1 (size: 0x1)
    bool Turn OFF Geo;                                                                // 0x02C2 (size: 0x1)
    bool Turn OFF Marker;                                                             // 0x02C3 (size: 0x1)
    FString PlayerStartTag;                                                           // 0x02C8 (size: 0x10)
    bool TurnOnBeaconDebug;                                                           // 0x02D8 (size: 0x1)
    int32 ActivationRange;                                                            // 0x02DC (size: 0x4)
    int32 EnterExitRange;                                                             // 0x02E0 (size: 0x4)
    TMap<TEnumAsByte<E_AVA_DungeonType::Type>, TSoftClassPtr<AActor>> DungeonTypeToMesh; // 0x02E8 (size: 0x50)
    TEnumAsByte<E_DungeonEntranceLockTypes::Type> LockType;                           // 0x0338 (size: 0x1)
    bool UseMissionCheck;                                                             // 0x0339 (size: 0x1)
    FDatabaseMissionList MissionLock;                                                 // 0x033C (size: 0x8)
    TEnumAsByte<MissionStatus> MissionStateRequired;                                  // 0x0344 (size: 0x1)
    bool ToggleOpeningCollision;                                                      // 0x0345 (size: 0x1)
    bool UseStatCheck;                                                                // 0x0346 (size: 0x1)
    FStatList StatName;                                                               // 0x0348 (size: 0x8)
    int32 NeededStatValue;                                                            // 0x0350 (size: 0x4)
    bool UseLockCheck;                                                                // 0x0354 (size: 0x1)
    FName LockId;                                                                     // 0x0358 (size: 0x8)
    ELockStates NeededLockState;                                                      // 0x0360 (size: 0x1)
    FName DungeonName;                                                                // 0x0364 (size: 0x8)
    TSoftObjectPtr<class UWorld> WorldToLoad;                                         // 0x0370 (size: 0x28)
    int32 EntranceIndex;                                                              // 0x0398 (size: 0x4)
    class ABP_DungeonInteract_C* InteractActor;                                       // 0x03A0 (size: 0x8)
    bool AlwaysAllowEnter;                                                            // 0x03A8 (size: 0x1)
    bool RequireSwitch;                                                               // 0x03A9 (size: 0x1)
    bool SwitchActive;                                                                // 0x03AA (size: 0x1)
    bool EnableAudio;                                                                 // 0x03AB (size: 0x1)
    FString BeaconText;                                                               // 0x03B0 (size: 0x10)
    bool UseTimeOfDayCheck;                                                           // 0x03C0 (size: 0x1)
    FVector2D TimeOfDayRange;                                                         // 0x03C4 (size: 0x8)
    bool BlockerCollisionOff;                                                         // 0x03CC (size: 0x1)
    float DayOrNight;                                                                 // 0x03D0 (size: 0x4)
    bool DisableCompanionsOnEnter;                                                    // 0x03D4 (size: 0x1)
    bool BeaconOff;                                                                   // 0x03D5 (size: 0x1)

    void GetDungeonDatatableHandle(FDataTableRowHandle& DungeonNameList);
    void GetUniqueBeaconId();
    void DayNightCheck(bool& CheckPassed);
    void SetLockState();
    void MissionStateCheck(bool& MissionCheckPassed);
    void LockCheck(bool& LockPassed);
    void StatCheck(bool& Load);
    void UserConstructionScript();
    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void UpdateInteractCheck();
    void BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BP_IFACE_Sanctum_Dungeon_1_Healed();
    void SwitchOn(class AActor* SwitchActor);
    void AudioCheck();
    void BP_IFACE_Sanctum_Dungeon_1_Destroyed();
    void NTR_02_Updated(const class UObject* Caller, const FName& String);
    void BP_IFACE_Santum_Dungeon_Entrance_START();
    void SwitchOff(class AActor* SwitchActor);
    void DungeonLocsInteractUpdate(const class UObject* Caller);
    void BP_IFACE_Santum_Dungeon_Entrance_END();
    void RegisterDungeon();
    void ExecuteLevelLoad();
    void ExecuteUbergraph_BP_DungeonLOCs(int32 EntryPoint);
}; // Size: 0x3D6

#endif
