#ifndef UE4SS_SDK_BP_HM_AxeStump_Interact_HPP
#define UE4SS_SDK_BP_HM_AxeStump_Interact_HPP

class ABP_HM_AxeStump_Interact_C : public ASimpleInteractObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x02E0 (size: 0x8)
    class UCapsuleComponent* Capsule;                                                 // 0x02E8 (size: 0x8)
    class UBillboardComponent* SpawnPoint_Right;                                      // 0x02F0 (size: 0x8)
    class UBillboardComponent* SpawnPoint_Left;                                       // 0x02F8 (size: 0x8)
    class USceneComponent* TransformRight;                                            // 0x0300 (size: 0x8)
    class USceneComponent* TransformLeft;                                             // 0x0308 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Wood_Chopped_Single_K3;                    // 0x0310 (size: 0x8)
    class USceneComponent* ForTag;                                                    // 0x0318 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0320 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Wood_Chopped_Single_U;                     // 0x0328 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Wood_Chopped_Single_K2;                    // 0x0330 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Wood_Chopped_Single_H;                     // 0x0338 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Wood_Chopped_Single_K1;                    // 0x0340 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Wood_Chopped_Single_K;                     // 0x0348 (size: 0x8)
    TArray<ABP_ChoppedWood_A_Interact_C*> WoodChunksSpawned;                          // 0x0350 (size: 0x10)
    FTransform SpawnLocation;                                                         // 0x0360 (size: 0x30)
    FVector Direction;                                                                // 0x0390 (size: 0xC)

    void DestroyWoodChunk();
    void SpawnWoodChunk();
    void InteractionInitiated();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_AxeStump_Interact(int32 EntryPoint);
}; // Size: 0x39C

#endif
