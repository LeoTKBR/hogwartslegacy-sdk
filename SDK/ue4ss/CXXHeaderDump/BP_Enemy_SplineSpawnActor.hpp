#ifndef UE4SS_SDK_BP_Enemy_SplineSpawnActor_HPP
#define UE4SS_SDK_BP_Enemy_SplineSpawnActor_HPP

class ABP_Enemy_SplineSpawnActor_C : public AEnemy_SplineSpawnActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03B0 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x03B8 (size: 0x8)
    class UStaticMeshComponent* Sphere;                                               // 0x03C0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x03C8 (size: 0x8)

    void ApplyStartFX();
    void ApplyStopFX();
    void ExecuteUbergraph_BP_Enemy_SplineSpawnActor(int32 EntryPoint);
}; // Size: 0x3D0

#endif
