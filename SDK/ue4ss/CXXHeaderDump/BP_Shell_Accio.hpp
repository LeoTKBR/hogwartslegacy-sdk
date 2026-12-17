#ifndef UE4SS_SDK_BP_Shell_Accio_HPP
#define UE4SS_SDK_BP_Shell_Accio_HPP

class ABP_Shell_Accio_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    float Timeline_0_HitFreezePercent_Driver_51EE407A483C5FB6E79353A1525C8384;        // 0x0260 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_51EE407A483C5FB6E79353A1525C8384; // 0x0264 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0268 (size: 0x8)
    class UMaterialInstanceDynamic* ShellMaterial;                                    // 0x0270 (size: 0x8)
    class UStaticMesh* MeshToFreeze;                                                  // 0x0278 (size: 0x8)
    FVector HitLocation;                                                              // 0x0280 (size: 0xC)

    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void StartShell(class UStaticMesh* MeshToFreeze, FVector HitLocation);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Shell_Accio(int32 EntryPoint);
}; // Size: 0x28C

#endif
