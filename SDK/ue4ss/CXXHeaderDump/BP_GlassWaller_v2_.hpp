#ifndef UE4SS_SDK_BP_GlassWaller_v2__HPP
#define UE4SS_SDK_BP_GlassWaller_v2__HPP

class ABP_GlassWaller_v2__C : public AGlassWaller
{
    class UBP_SplineCollisionGenerator_C* SplineCollisionGenerator;                   // 0x0280 (size: 0x8)
    float CheckIntervalDistance;                                                      // 0x0288 (size: 0x4)
    float MaxAngleDelta;                                                              // 0x028C (size: 0x4)
    float WallWidth;                                                                  // 0x0290 (size: 0x4)
    float WallHeight;                                                                 // 0x0294 (size: 0x4)
    class UPhysicalMaterial* PhysicalMaterial;                                        // 0x0298 (size: 0x8)
    bool GenerateOverlapEvents;                                                       // 0x02A0 (size: 0x1)
    bool UseCollisionPreset;                                                          // 0x02A1 (size: 0x1)
    FName CollisionPresetName;                                                        // 0x02A4 (size: 0x8)
    TEnumAsByte<ECollisionChannel> ObjectType;                                        // 0x02AC (size: 0x1)
    TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled;                            // 0x02AD (size: 0x1)
    TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> CollisionResponseOverrides; // 0x02B0 (size: 0x50)
    FLinearColor WallColor;                                                           // 0x0300 (size: 0x10)
    bool Use Pitch;                                                                   // 0x0310 (size: 0x1)
    FText - WallReport;                                                               // 0x0318 (size: 0x18)
    bool HiddenInGame;                                                                // 0x0330 (size: 0x1)
    bool Loops;                                                                       // 0x0331 (size: 0x1)
    bool ReRun;                                                                       // 0x0332 (size: 0x1)

    void Request Destroy Spline Helper(class USplineComponent* SplineHelper, bool& Success);
    void ViewDocumentation();
    void UserConstructionScript();
}; // Size: 0x333

#endif
