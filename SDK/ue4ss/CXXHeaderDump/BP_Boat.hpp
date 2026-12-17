#ifndef UE4SS_SDK_BP_Boat_HPP
#define UE4SS_SDK_BP_Boat_HPP

class ABP_Boat_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* Occluder;                                             // 0x0250 (size: 0x8)
    class UPhysicsConstraintComponent* PhysicsConstraint;                             // 0x0258 (size: 0x8)
    class USceneComponent* Root;                                                      // 0x0260 (size: 0x8)
    class UStaticMeshComponent* Anchor;                                               // 0x0268 (size: 0x8)
    class UCableComponent* Cable;                                                     // 0x0270 (size: 0x8)
    class UStaticMeshComponent* Boat;                                                 // 0x0278 (size: 0x8)
    class UStaticMeshComponent* RopeKnot;                                             // 0x0280 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0288 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0290 (size: 0x1)
    int32 PropIndex;                                                                  // 0x0294 (size: 0x4)
    TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect;                         // 0x0298 (size: 0x50)
    int32 EnvInt;                                                                     // 0x02E8 (size: 0x4)
    bool bRope;                                                                       // 0x02EC (size: 0x1)
    bool bRopeKnot;                                                                   // 0x02ED (size: 0x1)
    FTransform RopeAttach;                                                            // 0x02F0 (size: 0x30)
    TArray<TSoftObjectPtr<class UStaticMesh>> RopeMeshes;                             // 0x0320 (size: 0x10)
    TArray<TSoftObjectPtr<class UStaticMesh>> OccluderMeshes;                         // 0x0330 (size: 0x10)
    bool Disable Physics Simulation;                                                  // 0x0340 (size: 0x1)
    FRandomStream Random Seed;                                                        // 0x0344 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Boat(int32 EntryPoint);
}; // Size: 0x34C

#endif
