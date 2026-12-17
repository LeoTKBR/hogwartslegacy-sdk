#ifndef UE4SS_SDK_BP_GroundFog_HPP
#define UE4SS_SDK_BP_GroundFog_HPP

class ABP_GroundFog_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBoxComponent* FogPlayerOverlapVolume;                                      // 0x0250 (size: 0x8)
    class UBillboardComponent* Billboard;                                             // 0x0258 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)
    bool Enabled;                                                                     // 0x0270 (size: 0x1)
    bool Author Fog - TURN OFF WHEN FINISHED;                                         // 0x0271 (size: 0x1)
    bool Use Sphere Shape;                                                            // 0x0272 (size: 0x1)
    bool Enable Player Interaction;                                                   // 0x0273 (size: 0x1)
    TEnumAsByte<E_GroundFog::Type> Fog Preset;                                        // 0x0274 (size: 0x1)
    TMap<TEnumAsByte<E_GroundFog::Type>, FSTR_GroundFog> Fog Type Presets;            // 0x0278 (size: 0x50)
    float Fog Density Multiplier;                                                     // 0x02C8 (size: 0x4)
    bool Override Minimum Fog Density;                                                // 0x02CC (size: 0x1)
    float Minimum Fog Density;                                                        // 0x02D0 (size: 0x4)
    bool Use Manual Settings;                                                         // 0x02D4 (size: 0x1)
    FSTR_GroundFog Maunal Settings;                                                   // 0x02D8 (size: 0x4C)
    float Cull Distance;                                                              // 0x0324 (size: 0x4)
    float Volume Fog Buffer Depth;                                                    // 0x0328 (size: 0x4)
    float Min Density;                                                                // 0x032C (size: 0x4)
    class UMaterialInstanceDynamic* Dynamic Material;                                 // 0x0330 (size: 0x8)

    void GetFogMaterial(class UMaterialInterface*& Material);
    void UserConstructionScript();
    void Turn off Fog past a distance();
    void ReceiveBeginPlay();
    void ReceiveActorBeginOverlap(class AActor* OtherActor);
    void ReceiveActorEndOverlap(class AActor* OtherActor);
    void ExecuteUbergraph_BP_GroundFog(int32 EntryPoint);
}; // Size: 0x338

#endif
