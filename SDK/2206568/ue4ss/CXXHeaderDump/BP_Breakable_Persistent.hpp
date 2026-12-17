#ifndef UE4SS_SDK_BP_Breakable_Persistent_HPP
#define UE4SS_SDK_BP_Breakable_Persistent_HPP

class ABP_Breakable_Persistent_C : public APersistentBreakable
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x02B8 (size: 0x8)
    class UInteractiveObjectComponent* InteractiveObject;                             // 0x02C0 (size: 0x8)
    bool NeverRespawn;                                                                // 0x02C8 (size: 0x1)
    FHitResult Hit Result;                                                            // 0x02CC (size: 0x88)
    bool CanAffectNavOverride;                                                        // 0x0354 (size: 0x1)
    bool BaseMeshCutsNav;                                                             // 0x0355 (size: 0x1)
    bool HasBaseMesh;                                                                 // 0x0356 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Breakable_Persistent(int32 EntryPoint);
}; // Size: 0x357

#endif
