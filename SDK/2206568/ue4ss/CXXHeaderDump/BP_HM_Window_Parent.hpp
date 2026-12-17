#ifndef UE4SS_SDK_BP_HM_Window_Parent_HPP
#define UE4SS_SDK_BP_HM_Window_Parent_HPP

class ABP_HM_Window_Parent_C : public ALightGroupActorBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class USphereComponent* TranslucentCollision;                                     // 0x0270 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0278 (size: 0x8)
    float Opacity_NewTrack_0_B505DA164AA0D5B0D561588660683805;                        // 0x0280 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Opacity__Direction_B505DA164AA0D5B0D561588660683805; // 0x0284 (size: 0x1)
    class UTimelineComponent* Opacity;                                                // 0x0288 (size: 0x8)
    TArray<UStaticMeshComponent*> Meshes With Windows;                                // 0x0290 (size: 0x10)
    TArray<FName> Parameters;                                                         // 0x02A0 (size: 0x10)
    float Day Value On;                                                               // 0x02B0 (size: 0x4)
    float Day Value Off;                                                              // 0x02B4 (size: 0x4)
    float Night Value Off;                                                            // 0x02B8 (size: 0x4)
    float Night Value On;                                                             // 0x02BC (size: 0x4)
    class UMaterialInterface* Base Window Material;                                   // 0x02C0 (size: 0x8)
    class UTexture* Interior_CubeMap_Secondary;                                       // 0x02C8 (size: 0x8)
    class UTexture* Exterior_CubeMap;                                                 // 0x02D0 (size: 0x8)
    TMap<UMaterialInterface*, int32> Material Mat;                                    // 0x02D8 (size: 0x50)
    class UMaterialInstanceDynamic* Emissive Material;                                // 0x0328 (size: 0x8)
    bool Use Window Schedule;                                                         // 0x0330 (size: 0x1)
    TMap<UStaticMesh*, int32> MeshMap;                                                // 0x0338 (size: 0x50)
    TArray<AActor*> Secondary Windows;                                                // 0x0388 (size: 0x10)
    bool 3rd;                                                                         // 0x0398 (size: 0x1)
    TArray<UStaticMeshComponent*> Primary Windows SM;                                 // 0x03A0 (size: 0x10)
    TArray<UStaticMeshComponent*> Secondary Windows_New;                              // 0x03B0 (size: 0x10)
    class UTexture* Interior_CubeMap_Primary;                                         // 0x03C0 (size: 0x8)
    FLinearColor Exterior Color;                                                      // 0x03C8 (size: 0x10)
    FLinearColor Interior Color;                                                      // 0x03D8 (size: 0x10)
    float Exterior Intensity;                                                         // 0x03E8 (size: 0x4)
    float Interior Intensity;                                                         // 0x03EC (size: 0x4)
    TArray<AActor*> Primary Window - ACTORS;                                          // 0x03F0 (size: 0x10)
    FVector Parallax Scale;                                                           // 0x0400 (size: 0xC)
    bool Show Parallax Debug;                                                         // 0x040C (size: 0x1)
    class UPhysicalMaterial* Physical Material;                                       // 0x0410 (size: 0x8)
    TArray<AActor*> Primary Windows;                                                  // 0x0418 (size: 0x10)
    bool DO THE THING;                                                                // 0x0428 (size: 0x1)
    class UMaterialInterface* Translucent Material;                                   // 0x0430 (size: 0x8)
    class UMaterialInterface* OpaqueMID;                                              // 0x0438 (size: 0x8)
    float Opacity Intensity;                                                          // 0x0440 (size: 0x4)
    class UMaterialInstanceDynamic* Translcent MID;                                   // 0x0448 (size: 0x8)
    FLinearColor Transparent MID Color;                                               // 0x0450 (size: 0x10)
    float Transparent MID Intensity;                                                  // 0x0460 (size: 0x4)
    class UMaterialInstanceDynamic* Opaque MID;                                       // 0x0468 (size: 0x8)
    bool Allow Transparent Switch;                                                    // 0x0470 (size: 0x1)
    bool Add Parralax;                                                                // 0x0471 (size: 0x1)
    bool Door;                                                                        // 0x0472 (size: 0x1)
    FString String Compare;                                                           // 0x0478 (size: 0x10)
    TArray<AActor*> Door Actors in World;                                             // 0x0488 (size: 0x10)
    float Distance Tolerance;                                                         // 0x0498 (size: 0x4)
    TArray<AActor*> Door With Window;                                                 // 0x04A0 (size: 0x10)
    class UMaterialInterface* Opaque;                                                 // 0x04B0 (size: 0x8)
    bool AlwaysTransparent;                                                           // 0x04B8 (size: 0x1)
    bool TEST SECONDARY;                                                              // 0x04B9 (size: 0x1)
    class UTexture* TEST SECONDARY TEXTURE;                                           // 0x04C0 (size: 0x8)

    void PerPrimitive();
    void Clear Refs();
    void GrabDoors();
    void Door Window Override();
    void Do 3rd();
    void Dynamic Params(class UMaterialInstanceDynamic* NewParam);
    void Make Dynamic(class UStaticMeshComponent* Static Mesh, class UMaterialInstanceDynamic*& Mid);
    void Get Parent Material(class UMaterialInterface* Material, class UMaterial*& Parent);
    void StaticMeshStruct();
    void UserConstructionScript();
    void Opacity__FinishedFunc();
    void Opacity__UpdateFunc();
    void DayNightMoonEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate);
    void ReceiveBeginPlay();
    void DayNightSunEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate);
    void Run Construction();
    void BndEvt__TranslucentCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__TranslucentCollision_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void Transparent Test();
    void Set to Opaque();
    void Override Doors();
    void Clear Door Refs();
    void ExecuteUbergraph_BP_HM_Window_Parent(int32 EntryPoint);
}; // Size: 0x4C8

#endif
