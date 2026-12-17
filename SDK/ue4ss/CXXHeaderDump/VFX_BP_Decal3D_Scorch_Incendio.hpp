#ifndef UE4SS_SDK_VFX_BP_Decal3D_Scorch_Incendio_HPP
#define UE4SS_SDK_VFX_BP_Decal3D_Scorch_Incendio_HPP

class AVFX_BP_Decal3D_Scorch_Incendio_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UNiagaraComponent* VFX_NS_Incendo_Impact_Terrain_Blast1;                    // 0x0250 (size: 0x8)
    class UDecalSphereHelper* DecalSphereHelper;                                      // 0x0258 (size: 0x8)
    class UDecalComponent* Decal;                                                     // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)
    float Timeline_2_Alpha_215269C84B902FEE4EC214AC9D70525B;                          // 0x0270 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_2__Direction_215269C84B902FEE4EC214AC9D70525B; // 0x0274 (size: 0x1)
    class UTimelineComponent* Timeline_2;                                             // 0x0278 (size: 0x8)
    float Timeline_1_Alpha_A8FDB69D4D10A4F7E01C8AA822653F96;                          // 0x0280 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_A8FDB69D4D10A4F7E01C8AA822653F96; // 0x0284 (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x0288 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Decal;                                        // 0x0290 (size: 0x8)

    void UserConstructionScript();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void Timeline_2__FinishedFunc();
    void Timeline_2__UpdateFunc();
    void ReceiveBeginPlay();
    void Fade Decal();
    void Fade Emissive();
    void ExecuteUbergraph_VFX_BP_Decal3D_Scorch_Incendio(int32 EntryPoint);
}; // Size: 0x298

#endif
