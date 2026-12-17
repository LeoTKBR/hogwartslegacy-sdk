#ifndef UE4SS_SDK_BP_M_Container_HPP
#define UE4SS_SDK_BP_M_Container_HPP

class ABP_M_Container_C : public AContainer
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C0 (size: 0x8)
    class UChildActorComponent* BP_HM_HW_MappedItems_Marker;                          // 0x03C8 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x03D0 (size: 0x8)
    class UStaticMeshComponent* lid;                                                  // 0x03D8 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x03E0 (size: 0x8)
    class UStaticMeshComponent* ContainerMesh;                                        // 0x03E8 (size: 0x8)
    float OpenLidTimeline_Rotation_Close_B16ACF6F42EA8B6B211107B97EA47C4B;            // 0x03F0 (size: 0x4)
    float OpenLidTimeline_Slide_Close_B16ACF6F42EA8B6B211107B97EA47C4B;               // 0x03F4 (size: 0x4)
    float OpenLidTimeline_Slide_Open_B16ACF6F42EA8B6B211107B97EA47C4B;                // 0x03F8 (size: 0x4)
    float OpenLidTimeline_Rotation_Open_B16ACF6F42EA8B6B211107B97EA47C4B;             // 0x03FC (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> OpenLidTimeline__Direction_B16ACF6F42EA8B6B211107B97EA47C4B; // 0x0400 (size: 0x1)
    class UTimelineComponent* OpenLidTimeline;                                        // 0x0408 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0410 (size: 0x1)
    TArray<UStaticMesh*> LockArray;                                                   // 0x0418 (size: 0x10)
    TArray<UStaticMesh*> LockUnlockedArray;                                           // 0x0428 (size: 0x10)
    class UPhysicsConstraintComponent* LockMeshConstraint;                            // 0x0438 (size: 0x8)
    class UStaticMeshComponent* LockMesh;                                             // 0x0440 (size: 0x8)
    FBP_M_Container_CButterflyChestOpen ButterflyChestOpen;                           // 0x0448 (size: 0x10)
    void ButterflyChestOpen();
    FBP_M_Container_CGenericOpenChest GenericOpenChest;                               // 0x0458 (size: 0x10)
    void GenericOpenChest();
    bool MultipleProps;                                                               // 0x0468 (size: 0x1)
    class ABP_OL_Chest_VP_Marker_C* Beacon;                                           // 0x0470 (size: 0x8)
    bool ForceEmpty;                                                                  // 0x0478 (size: 0x1)

    void GetSoundPos();
    void SetWwiseSwitchAndPlayOpenSFX();
    void AddExpiry();
    void GetAttachToMesh();
    void NeedsKey();
    void RefreshList();
    void UserConstructionScript();
    void OpenLidTimeline__FinishedFunc();
    void OpenLidTimeline__UpdateFunc();
    void ReceiveBeginPlay();
    void InteractionInitiated(const class UObject* Caller);
    void CloseContainer(const class UObject* Caller);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void BndEvt__LootDrop_K2Node_ComponentBoundEvent_1_OnInventoryUpdated__DelegateSignature(const class UObject* i_caller);
    void OnUnlocked(bool OpenLockable, bool ThrowLock, bool PlaySoundsAndEffects, bool FromMinigame);
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void CheckLoot();
    void Unlock();
    void ExecuteUbergraph_BP_M_Container(int32 EntryPoint);
    void GenericOpenChest__DelegateSignature();
    void ButterflyChestOpen__DelegateSignature();
}; // Size: 0x479

#endif
