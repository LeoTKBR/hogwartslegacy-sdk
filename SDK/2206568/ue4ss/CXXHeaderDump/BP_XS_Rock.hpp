#ifndef UE4SS_SDK_BP_XS_Rock_HPP
#define UE4SS_SDK_BP_XS_Rock_HPP

class ABP_XS_Rock_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* Rock;                                                 // 0x0250 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0258 (size: 0x1)
    int32 PropIndex;                                                                  // 0x025C (size: 0x4)
    TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect;                         // 0x0260 (size: 0x50)
    int32 EnvInt;                                                                     // 0x02B0 (size: 0x4)
    FRandomStream Random Seed;                                                        // 0x02B4 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_XS_Rock(int32 EntryPoint);
}; // Size: 0x2BC

#endif
