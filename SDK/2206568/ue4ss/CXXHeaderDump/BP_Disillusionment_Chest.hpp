#ifndef UE4SS_SDK_BP_Disillusionment_Chest_HPP
#define UE4SS_SDK_BP_Disillusionment_Chest_HPP

class ABP_Disillusionment_Chest_C : public ABP_M_TreasureChest_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UChildActorComponent* BP_HM_HW_MappedItems_Marker1;                         // 0x0398 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x03A0 (size: 0x8)
    class UAkComponent* Ak_BP_Disillusionment_Chest;                                  // 0x03A8 (size: 0x8)
    class UABP_DisillusionmentChest_Master_C* AnimBP2;                                // 0x03B0 (size: 0x8)
    float DistToPlayer;                                                               // 0x03B8 (size: 0x4)
    float UnlockDist;                                                                 // 0x03BC (size: 0x4)
    float AwakeDist;                                                                  // 0x03C0 (size: 0x4)
    float LockDist;                                                                   // 0x03C4 (size: 0x4)
    bool Awake;                                                                       // 0x03C8 (size: 0x1)
    bool WasAwake;                                                                    // 0x03C9 (size: 0x1)
    float SuspectOnDist;                                                              // 0x03CC (size: 0x4)
    float SuspectOffDist;                                                             // 0x03D0 (size: 0x4)
    bool WasOpen;                                                                     // 0x03D4 (size: 0x1)
    bool WasLocked;                                                                   // 0x03D5 (size: 0x1)
    bool WasSuspect;                                                                  // 0x03D6 (size: 0x1)
    bool IsRegisteredForSense;                                                        // 0x03D7 (size: 0x1)
    TArray<AActor*> Actors to Ignore;                                                 // 0x03D8 (size: 0x10)
    class UNiagaraSystem* DeathDisintegrationVFX;                                     // 0x03E8 (size: 0x8)
    class UNiagaraSystem* LootChestBurstVFX;                                          // 0x03F0 (size: 0x8)
    bool HasTickedCheck;                                                              // 0x03F8 (size: 0x1)

    void ReceiveBeginPlay();
    void ReceiveTick(float DeltaSeconds);
    void Landed(const class UObject* Caller);
    void OpenChest(const class UObject* Caller);
    void ExecuteUbergraph_BP_Disillusionment_Chest(int32 EntryPoint);
}; // Size: 0x3F9

#endif
