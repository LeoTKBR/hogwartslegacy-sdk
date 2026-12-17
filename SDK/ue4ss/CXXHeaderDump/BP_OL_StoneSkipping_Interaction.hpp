#ifndef UE4SS_SDK_BP_OL_StoneSkipping_Interaction_HPP
#define UE4SS_SDK_BP_OL_StoneSkipping_Interaction_HPP

class ABP_OL_StoneSkipping_Interaction_C : public ASimpleInteractObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UStaticMeshComponent* CollisionSphere;                                      // 0x02E0 (size: 0x8)
    class USkeletalMeshComponent* SK_SkippingStonePile_Master;                        // 0x02E8 (size: 0x8)
    class UArrowComponent* Arrow3;                                                    // 0x02F0 (size: 0x8)
    class USceneComponent* SpawnPosition3;                                            // 0x02F8 (size: 0x8)
    class UArrowComponent* Arrow2;                                                    // 0x0300 (size: 0x8)
    class USceneComponent* SpawnPosition2;                                            // 0x0308 (size: 0x8)
    class UArrowComponent* Arrow1;                                                    // 0x0310 (size: 0x8)
    class USceneComponent* SpawnPosition1;                                            // 0x0318 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0320 (size: 0x8)
    TArray<USceneComponent*> SpawnLocations;                                          // 0x0328 (size: 0x10)
    TArray<TSubclassOf<class AActor>> RandomRock;                                     // 0x0338 (size: 0x10)
    TArray<AActor*> RocksSpawned;                                                     // 0x0348 (size: 0x10)
    int32 RandomInt;                                                                  // 0x0358 (size: 0x4)
    float Delay;                                                                      // 0x035C (size: 0x4)

    void SpawnRocks();
    void UserConstructionScript();
    void InteractionInitiated();
    void DestroySpawnedRocks();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_OL_StoneSkipping_Interaction(int32 EntryPoint);
}; // Size: 0x360

#endif
