#ifndef UE4SS_SDK_BP_HW_Apple_Bowl_Red_HPP
#define UE4SS_SDK_BP_HW_Apple_Bowl_Red_HPP

class ABP_HW_Apple_Bowl_Red_C : public ABP_HW_PartialBody_Interaction_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class UStaticMeshComponent* SM_HW_AppleBowl_B_Red;                                // 0x0300 (size: 0x8)
    class USceneComponent* SpawnLocation3;                                            // 0x0308 (size: 0x8)
    class USceneComponent* spawnLocation2;                                            // 0x0310 (size: 0x8)
    class USceneComponent* SpawnLocation1;                                            // 0x0318 (size: 0x8)
    TArray<AActor*> applesSpawned;                                                    // 0x0320 (size: 0x10)
    TArray<FTransform> SpawnLocations;                                                // 0x0330 (size: 0x10)

    void InteractionStarted();
    void Spawn Apples();
    void UserConstructionScript();
    void Kill apples();
    void ExecuteUbergraph_BP_HW_Apple_Bowl_Red(int32 EntryPoint);
}; // Size: 0x340

#endif
