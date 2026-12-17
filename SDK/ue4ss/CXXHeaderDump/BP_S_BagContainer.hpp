#ifndef UE4SS_SDK_BP_S_BagContainer_HPP
#define UE4SS_SDK_BP_S_BagContainer_HPP

class ABP_S_BagContainer_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x02B8 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x02C8 (size: 0x8)
    class UAkComponent* NewVar_0;                                                     // 0x02D0 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x02D8 (size: 0x1)
    int32 PropIndex;                                                                  // 0x02DC (size: 0x4)
    TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect;                         // 0x02E0 (size: 0x50)
    bool AutoSelectLoot;                                                              // 0x0330 (size: 0x1)
    FBP_S_BagContainer_COnBagEmpty onBagEmpty;                                        // 0x0338 (size: 0x10)
    void onBagEmpty();
    bool BagEmpty;                                                                    // 0x0348 (size: 0x1)
    bool Compiled List;                                                               // 0x0349 (size: 0x1)
    FRandomStream Random Seed;                                                        // 0x034C (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> OpenedBagMesh;                                  // 0x0358 (size: 0x28)
    TSoftObjectPtr<class UStaticMesh> ClosedMesh;                                     // 0x0380 (size: 0x28)
    class UStaticMesh* LoadedOpenedMesh;                                              // 0x03A8 (size: 0x8)
    class UStaticMesh* LoadedClosedMesh;                                              // 0x03B0 (size: 0x8)
    FVector SavedLinearVelocity;                                                      // 0x03B8 (size: 0xC)
    bool SavedSimulatePhysics;                                                        // 0x03C4 (size: 0x1)

    void UserConstructionScript();
    void OnLoaded_7E28B5E6437622A54BEC36AB24E49C42(class UObject* Loaded);
    void OnLoaded_F2E9B2D244606875283867BCBE5D873B(class UObject* Loaded);
    void ReceiveBeginPlay();
    void InteractionInitiated(const class UObject* Caller);
    void BndEvt__LootDrop_K2Node_ComponentBoundEvent_1_OnInventoryUpdated__DelegateSignature(const class UObject* i_caller);
    void CloseContainer(const class UObject* Caller);
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void CheckLoot();
    void SavePhysics();
    void RestorePhysics();
    void ExecuteUbergraph_BP_S_BagContainer(int32 EntryPoint);
    void onBagEmpty__DelegateSignature();
}; // Size: 0x3C5

#endif
