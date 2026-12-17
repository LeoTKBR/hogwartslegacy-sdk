#ifndef UE4SS_SDK_BP_OL_Vault_HPP
#define UE4SS_SDK_BP_OL_Vault_HPP

class ABP_OL_Vault_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UChildActorComponent* New Marker SOLO;                                      // 0x0250 (size: 0x8)
    class UChildActorComponent* BP_OL_Vault_AvatarApproaching;                        // 0x0258 (size: 0x8)
    class UChildActorComponent* BP_OL_Vault_MetricsTriggerVolume;                     // 0x0260 (size: 0x8)
    class UAvaStreamingVolumeComponent* AvaStreamingVolume;                           // 0x0268 (size: 0x8)
    class UBoxComponent* Trigger;                                                     // 0x0270 (size: 0x8)
    class UChildActorComponent* BP_VaultRuin_Marker;                                  // 0x0278 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0280 (size: 0x8)
    class AEncounterCreator* InstancedEncounterCreator;                               // 0x0288 (size: 0x8)
    TEnumAsByte<E_AVA_OL_VaultList::Type> Vault List;                                 // 0x0290 (size: 0x1)
    TMap<TEnumAsByte<E_AVA_OL_VaultList::Type>, TSoftClassPtr<AActor>> VaultProxyList; // 0x0298 (size: 0x50)
    TMap<TEnumAsByte<E_AVA_OL_VaultList::Type>, TSoftObjectPtr<UWorld>> VaultTypeToLevel; // 0x02E8 (size: 0x50)
    class UChildActorComponent* Proxy;                                                // 0x0338 (size: 0x8)
    FTransform Cairn Crawl Door;                                                      // 0x0340 (size: 0x30)
    FTransform Cairn Spinner Beam;                                                    // 0x0370 (size: 0x30)
    FTransform Bombarda;                                                              // 0x03A0 (size: 0x30)
    FTransform Magic Plate;                                                           // 0x03D0 (size: 0x30)
    FTransform Magic Plate Door;                                                      // 0x0400 (size: 0x30)
    FTransform Alohamora;                                                             // 0x0430 (size: 0x30)
    FTransform WindSpinnerA;                                                          // 0x0460 (size: 0x30)
    FTransform WindSpinnerB;                                                          // 0x0490 (size: 0x30)
    FTransform Controller;                                                            // 0x04C0 (size: 0x30)
    FTransform DepulsoBars;                                                           // 0x04F0 (size: 0x30)
    FTransform Zero;                                                                  // 0x0520 (size: 0x30)
    FTransform Controller_TargetLocationA;                                            // 0x0550 (size: 0x30)
    FTransform Controller_TargetLocationB;                                            // 0x0580 (size: 0x30)
    bool PlateIncendio;                                                               // 0x05B0 (size: 0x1)
    bool PlateLevioso;                                                                // 0x05B1 (size: 0x1)
    bool PlateGlacius;                                                                // 0x05B2 (size: 0x1)
    FTransform SpiderWebs;                                                            // 0x05C0 (size: 0x30)
    FTransform AccioDoor;                                                             // 0x05F0 (size: 0x30)
    FTransform AccioSswitch;                                                          // 0x0620 (size: 0x30)
    FTransform DevilsSnare;                                                           // 0x0650 (size: 0x30)
    FTransform WindSpinnerTrigger;                                                    // 0x0680 (size: 0x30)
    TArray<FName> VaultSpinnerTag;                                                    // 0x06B0 (size: 0x10)
    TSubclassOf<class AActor> Cube;                                                   // 0x06C0 (size: 0x8)
    FTransform SwimTeleportEntrance;                                                  // 0x06D0 (size: 0x30)
    FTransform SwimTeleportExit;                                                      // 0x0700 (size: 0x30)
    FTransform SwimTeleport_Exit_Destination;                                         // 0x0730 (size: 0x30)
    FTransform SwimTeleport_Entrance_Destination;                                     // 0x0760 (size: 0x30)
    TArray<AActor*> AttachedActors;                                                   // 0x0790 (size: 0x10)
    FString DoorName;                                                                 // 0x07A0 (size: 0x10)
    FName String;                                                                     // 0x07B0 (size: 0x8)
    FString Metrics Name;                                                             // 0x07B8 (size: 0x10)
    class AActor* Spawned Cube;                                                       // 0x07C8 (size: 0x8)
    class ABP_Vault_Door_C* BP_VaultDoor_Root;                                        // 0x07D0 (size: 0x8)
    FString TMP Stat Name;                                                            // 0x07D8 (size: 0x10)
    TArray<FString> TMP Stat String Array A;                                          // 0x07E8 (size: 0x10)
    FString TMP Name Prefix;                                                          // 0x07F8 (size: 0x10)
    FString TMP Stat Name Inside Macro;                                               // 0x0808 (size: 0x10)
    TArray<AActor*> NewVar_0;                                                         // 0x0818 (size: 0x10)
    TArray<FString> Letters;                                                          // 0x0828 (size: 0x10)
    class ULevelStreamingDynamic* LightingSubLevel;                                   // 0x0838 (size: 0x8)
    bool Use New Marker;                                                              // 0x0840 (size: 0x1)
    bool Use Offest Beacon;                                                           // 0x0841 (size: 0x1)
    bool Beacon Offset = Hallway Left;                                                // 0x0842 (size: 0x1)
    bool Beacon Offset = Hallway Right;                                               // 0x0843 (size: 0x1)
    bool Beacon Offset = Use Manual;                                                  // 0x0844 (size: 0x1)
    TSoftClassPtr<AActor> BP_WindSpinner;                                             // 0x0848 (size: 0x28)
    FTransform Beacon Offset Manual;                                                  // 0x0870 (size: 0x30)
    bool Chest Owner - Show Debug Radius;                                             // 0x08A0 (size: 0x1)
    float Chest Owner Custom Radius;                                                  // 0x08A4 (size: 0x4)
    TSoftClassPtr<AActor> BP_ControlledObjects;                                       // 0x08A8 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door_Cairn_DepulsoBarsA;                           // 0x08D0 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door_Cairn_DepulsoBarsB;                           // 0x08F8 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door;                                              // 0x0920 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_CrawlDoor_02;                                      // 0x0948 (size: 0x28)
    TSoftClassPtr<AActor> BP_DepulsoDoor;                                             // 0x0970 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door_DepulsoTrigger;                               // 0x0998 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door_Cairn_DepulsoBarsEndCaps;                     // 0x09C0 (size: 0x28)
    TSoftClassPtr<AActor> BP_AccioSwitch;                                             // 0x09E8 (size: 0x28)
    TSoftClassPtr<AActor> BP_MagicDoor;                                               // 0x0A10 (size: 0x28)
    TSoftClassPtr<AActor> TargetPoint;                                                // 0x0A38 (size: 0x28)
    TSoftClassPtr<AActor> BP_WorldTeleport_Swimming;                                  // 0x0A60 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door_Bombarda;                                     // 0x0A88 (size: 0x28)
    TSoftClassPtr<AActor> BP_BreakableDoor;                                           // 0x0AB0 (size: 0x28)
    TSoftClassPtr<AActor> BP_SpiderWeb;                                               // 0x0AD8 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_CrawlDoor_01;                                      // 0x0B00 (size: 0x28)
    TSoftClassPtr<AActor> BP_Vault_Door_DevilsSnare;                                  // 0x0B28 (size: 0x28)
    TSoftClassPtr<AActor> BP_PuzzleCube_Levioso;                                      // 0x0B50 (size: 0x28)
    TSoftClassPtr<AActor> BP_PuzzleCube_Incendio;                                     // 0x0B78 (size: 0x28)
    TSoftClassPtr<AActor> BP_PuzzleCube_Glacius;                                      // 0x0BA0 (size: 0x28)
    TSoftClassPtr<AActor> BP_MagicTrigger;                                            // 0x0BC8 (size: 0x28)
    TSoftClassPtr<AActor> BP_TrickWall;                                               // 0x0BF0 (size: 0x28)
    TSoftClassPtr<AActor> BP_Door_Template;                                           // 0x0C18 (size: 0x28)
    TSoftClassPtr<AActor> BP_ResetOnExit;                                             // 0x0C40 (size: 0x28)
    TSoftClassPtr<AActor> BP_Disillusionment_Door;                                    // 0x0C68 (size: 0x28)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void Cairn - Crawl();
    void Cairn - Depulso Door();
    void Goblin - Disillusionment (eye door)();
    void Goblin -Crawl();
    void Cave - Bombarda (rock pile)();
    void Goblin - Bombarda (rock pile)();
    void Cave - Lumos (Devil’s snare)();
    void Castle - Leviosa (magic plate)();
    void Castle - Alohamora (Level 1)();
    void Cairn - Depulso Spinner();
    void Castle - Incendio (magic plate)();
    void Castle - Glacius (magic plate)();
    void Cairn - Leviosa (magic plate)();
    void Cairn - Glacius (magic plate)();
    void Cairn - Incendio (magic plate)();
    void Cave - Stupefy (boards)();
    void Cave - Incendio (Spider webs)();
    void Cairn - Accio();
    void Goblin - Alohamora (any level)();
    void Castle - Alohamora (Level 2)();
    void Castle - Alohamora (Level 3)();
    void Cave Door Crawl();
    void Underwater A Mission();
    void Underwater B HS1 HS2 HN1();
    void Underwater B HN2 F1();
    void Underwater B F1 F3 F4 CO_ALL();
    void __Load_Lighting();
    void __Unload_Lighting();
    void zzz_Report VP Chest Name();
    void ExecuteUbergraph_BP_OL_Vault(int32 EntryPoint);
}; // Size: 0xC90

#endif
