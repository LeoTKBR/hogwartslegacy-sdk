#ifndef UE4SS_SDK_BP_LootDrop_Container_HPP
#define UE4SS_SDK_BP_LootDrop_Container_HPP

class ABP_LootDrop_Container_C : public AWorldObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x02B8 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x02C8 (size: 0x8)
    class UAkComponent* NewVar_0;                                                     // 0x02D0 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x02D8 (size: 0x1)
    bool AutoSelectLoot;                                                              // 0x02D9 (size: 0x1)
    FBP_LootDrop_Container_COnBagEmpty onBagEmpty;                                    // 0x02E0 (size: 0x10)
    void onBagEmpty();
    class UNiagaraComponent* Beacon;                                                  // 0x02F0 (size: 0x8)
    bool Collected;                                                                   // 0x02F8 (size: 0x1)
    bool AllowBeacon;                                                                 // 0x02F9 (size: 0x1)
    float fxStartTime;                                                                // 0x02FC (size: 0x4)
    float fxScaleInDuration;                                                          // 0x0300 (size: 0x4)
    float fxScaleOutDuration;                                                         // 0x0304 (size: 0x4)

    void SpawnBeacon(class USceneComponent* AttachToComponent, FVector Location, FRotator Rotation);
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void BndEvt__LootDrop_K2Node_ComponentBoundEvent_1_OnInventoryUpdated__DelegateSignature(const class UObject* i_caller);
    void Perceived_Interact(const class UObject* Caller);
    void NoLongerPerceived_Interact(const class UObject* Caller);
    void ShowNonCinematicElements(const class UObject* Caller);
    void HideNonCinematicElements(const class UObject* Caller);
    void ExecuteUbergraph_BP_LootDrop_Container(int32 EntryPoint);
    void onBagEmpty__DelegateSignature();
}; // Size: 0x308

#endif
