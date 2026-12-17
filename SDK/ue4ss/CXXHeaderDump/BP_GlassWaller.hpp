#ifndef UE4SS_SDK_BP_GlassWaller_HPP
#define UE4SS_SDK_BP_GlassWaller_HPP

class ABP_GlassWaller_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBP_SplineCollisionGenerator_C* SplineCollisionGenerator;                   // 0x0250 (size: 0x8)
    class UInstancedStaticMeshComponent* InstancedStaticMesh;                         // 0x0258 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0260 (size: 0x8)
    float CheckIntervalDistance;                                                      // 0x0268 (size: 0x4)
    float MaxAngleDelta;                                                              // 0x026C (size: 0x4)
    float WallWidth;                                                                  // 0x0270 (size: 0x4)
    float WallHeight;                                                                 // 0x0274 (size: 0x4)
    class UPhysicalMaterial* PhysicalMaterial;                                        // 0x0278 (size: 0x8)
    bool GenerateOverlapEvents;                                                       // 0x0280 (size: 0x1)
    bool UseCollisionPreset;                                                          // 0x0281 (size: 0x1)
    FName CollisionPresetName;                                                        // 0x0284 (size: 0x8)
    TEnumAsByte<ECollisionChannel> ObjectType;                                        // 0x028C (size: 0x1)
    TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled;                            // 0x028D (size: 0x1)
    TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> CollisionResponseOverrides; // 0x0290 (size: 0x50)
    bool Loops;                                                                       // 0x02E0 (size: 0x1)
    bool ReRun;                                                                       // 0x02E1 (size: 0x1)
    FLinearColor WallColor;                                                           // 0x02E4 (size: 0x10)
    bool Use Pitch;                                                                   // 0x02F4 (size: 0x1)
    FText - WallReport;                                                               // 0x02F8 (size: 0x18)
    bool HiddenInGame;                                                                // 0x0310 (size: 0x1)

    void Request Destroy Spline Helper(class USplineComponent* SplineHelper, bool& Success);
    void ViewDocumentation();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_GlassWaller(int32 EntryPoint);
}; // Size: 0x311

#endif
