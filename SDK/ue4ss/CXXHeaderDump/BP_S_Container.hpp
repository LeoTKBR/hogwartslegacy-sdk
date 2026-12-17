#ifndef UE4SS_SDK_BP_S_Container_HPP
#define UE4SS_SDK_BP_S_Container_HPP

class ABP_S_Container_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x02B8 (size: 0x8)
    class UStaticMeshComponent* lid;                                                  // 0x02C0 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02C8 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x02D0 (size: 0x8)
    float Timeline_Doors_Rotate_Close_18FA3C1C4D5F5539586D4A9768CD2271;               // 0x02D8 (size: 0x4)
    float Timeline_Doors_Slide_Close_18FA3C1C4D5F5539586D4A9768CD2271;                // 0x02DC (size: 0x4)
    float Timeline_Doors_Slide_Open_18FA3C1C4D5F5539586D4A9768CD2271;                 // 0x02E0 (size: 0x4)
    float Timeline_Doors_Rotation_Open_18FA3C1C4D5F5539586D4A9768CD2271;              // 0x02E4 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_Doors__Direction_18FA3C1C4D5F5539586D4A9768CD2271; // 0x02E8 (size: 0x1)
    class UTimelineComponent* Timeline_Doors;                                         // 0x02F0 (size: 0x8)
    bool Searching;                                                                   // 0x02F8 (size: 0x1)
    bool Open;                                                                        // 0x02F9 (size: 0x1)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x02FA (size: 0x1)
    int32 PropIndex;                                                                  // 0x02FC (size: 0x4)
    FTransform Lid_Transform;                                                         // 0x0300 (size: 0x30)
    float Lid_RotationX;                                                              // 0x0330 (size: 0x4)
    float RandomZRotation;                                                            // 0x0334 (size: 0x4)
    TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect;                         // 0x0338 (size: 0x50)
    int32 EnvInt;                                                                     // 0x0388 (size: 0x4)
    bool AutoSelectLoot;                                                              // 0x038C (size: 0x1)
    bool NotEmpty;                                                                    // 0x038D (size: 0x1)
    FBP_S_Container_CContainerOpened ContainerOpened;                                 // 0x0390 (size: 0x10)
    void ContainerOpened();
    FBP_S_Container_CContainerClosed ContainerClosed;                                 // 0x03A0 (size: 0x10)
    void ContainerClosed();
    FBP_S_Container_CContainerEmpty ContainerEmpty;                                   // 0x03B0 (size: 0x10)
    void ContainerEmpty();
    FRandomStream Random Seed;                                                        // 0x03C0 (size: 0x8)
    bool Empty;                                                                       // 0x03C8 (size: 0x1)
    bool Opening;                                                                     // 0x03C9 (size: 0x1)

    void RefreshList();
    void UserConstructionScript();
    void Timeline_Doors__FinishedFunc();
    void Timeline_Doors__UpdateFunc();
    void ReceiveBeginPlay();
    void InteractionInitiated(const class UObject* Caller);
    void ReceiveActorEndOverlap(class AActor* OtherActor);
    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void CloseContainer(const class UObject* Caller);
    void SetWwiseSwitchAndPlayOpenSFX();
    void BndEvt__LootDrop_K2Node_ComponentBoundEvent_1_OnInventoryUpdated__DelegateSignature(const class UObject* i_caller);
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void CheckLoot();
    void ExecuteUbergraph_BP_S_Container(int32 EntryPoint);
    void ContainerEmpty__DelegateSignature();
    void ContainerClosed__DelegateSignature();
    void ContainerOpened__DelegateSignature();
}; // Size: 0x3CA

#endif
