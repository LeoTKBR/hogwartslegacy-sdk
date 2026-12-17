#ifndef UE4SS_SDK_BP_DungeonEntrance_HPP
#define UE4SS_SDK_BP_DungeonEntrance_HPP

class ABP_DungeonEntrance_C : public ADungeonEntrancePlacement
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0260 (size: 0x8)
    class UChildActorComponent* BP_DungeonLOC_Marker;                                 // 0x0268 (size: 0x8)
    class USceneComponent* DungeonLocation;                                           // 0x0270 (size: 0x8)
    class UBoxComponent* EntranceBlocker;                                             // 0x0278 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0280 (size: 0x8)
    class UChildActorComponent* InteractChildActor;                                   // 0x0288 (size: 0x8)
    class USceneComponent* SwimmingTransform;                                         // 0x0290 (size: 0x8)
    class USceneComponent* CairnATransform;                                           // 0x0298 (size: 0x8)
    class USceneComponent* SanctumTransform;                                          // 0x02A0 (size: 0x8)
    class UChildActorComponent* Parent;                                               // 0x02A8 (size: 0x8)
    class UTargetComponent* Target;                                                   // 0x02B0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02B8 (size: 0x8)
    class UChildActorComponent* NewVar_2;                                             // 0x02C0 (size: 0x8)
    FString PlayerStartTag;                                                           // 0x02C8 (size: 0x10)
    TMap<TEnumAsByte<E_AVA_DungeonType::Type>, TSoftClassPtr<AActor>> DungeonTypeToMesh; // 0x02D8 (size: 0x50)
    TEnumAsByte<E_DungeonEntranceLockTypes::Type> LockType;                           // 0x0328 (size: 0x1)
    TSoftObjectPtr<class UWorld> WorldToLoad;                                         // 0x0330 (size: 0x28)
    class ABP_DungeonInteract_C* InteractActor;                                       // 0x0358 (size: 0x8)
    bool SwitchActive;                                                                // 0x0360 (size: 0x1)
    bool EnableAudio;                                                                 // 0x0361 (size: 0x1)
    FString BeaconText;                                                               // 0x0368 (size: 0x10)
    FSTR_TransientDungeonListData EntranceData;                                       // 0x0378 (size: 0xB8)

    void GetDungeonDatatableHandle(FDataTableRowHandle& DungeonNameList);
    void GetUniqueBeaconId();
    void GetDungeonTypeFromName(FName DungeonTypeName, TEnumAsByte<E_AVA_DungeonType::Type>& DungeonType);
    void DayNightCheck(bool& CheckPassed);
    void SetLockState();
    void MissionStateCheck(bool& MissionCheckPassed);
    void LockCheck(bool& LockPassed);
    void StatCheck(bool& Load);
    void UserConstructionScript();
    void ReceiveTick(float DeltaSeconds);
    void ReceiveBeginPlay();
    void BP_IFACE_Sanctum_Dungeon_1_Healed();
    void UpdateInteractCheck();
    void BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BP_IFACE_Sanctum_Dungeon_1_Destroyed();
    void SwitchOn(class AActor* SwitchActor);
    void AudioCheck();
    void BP_IFACE_Santum_Dungeon_Entrance_START();
    void SwitchOff(class AActor* SwitchActor);
    void DungeonLocsInteractUpdate(const class UObject* Caller);
    void BP_IFACE_Santum_Dungeon_Entrance_END();
    void RegisterDungeon();
    void ExecuteLevelLoad();
    void ExecuteUbergraph_BP_DungeonEntrance(int32 EntryPoint);
}; // Size: 0x430

#endif
