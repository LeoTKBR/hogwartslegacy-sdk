#ifndef UE4SS_SDK_BP_StoneWall_HPP
#define UE4SS_SDK_BP_StoneWall_HPP

class ABP_StoneWall_C : public AActor
{
    class UBP_SplineToolGenerator_C* ISM Generation Component;                        // 0x0248 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    float SectionLength;                                                              // 0x0260 (size: 0x4)
    class UStaticMesh* Start Mesh;                                                    // 0x0268 (size: 0x8)
    class UStaticMesh* End Mesh;                                                      // 0x0270 (size: 0x8)
    float Scaler;                                                                     // 0x0278 (size: 0x4)
    float ScaleMin;                                                                   // 0x027C (size: 0x4)
    float ScaleMax;                                                                   // 0x0280 (size: 0x4)
    float OffsetAmount;                                                               // 0x0284 (size: 0x4)
    int32 Int0;                                                                       // 0x0288 (size: 0x4)
    int32 Int1;                                                                       // 0x028C (size: 0x4)
    float YawRandomOffset;                                                            // 0x0290 (size: 0x4)
    float MinZ_Offset;                                                                // 0x0294 (size: 0x4)
    float MaxZ_Offset;                                                                // 0x0298 (size: 0x4)
    float RollOffset;                                                                 // 0x029C (size: 0x4)
    int32 NthCanceToDelete;                                                           // 0x02A0 (size: 0x4)
    float OverAllScaleFactor;                                                         // 0x02A4 (size: 0x4)
    bool RotateMeshAtOrigin;                                                          // 0x02A8 (size: 0x1)
    bool UseHISMToolComponent;                                                        // 0x02A9 (size: 0x1)
    bool Start and End Mesh;                                                          // 0x02AA (size: 0x1)
    float Spacing Offset;                                                             // 0x02AC (size: 0x4)
    bool Use Spline Mesh by Max Angle;                                                // 0x02B0 (size: 0x1)
    float Max Angle Delta;                                                            // 0x02B4 (size: 0x4)
    FName In Collision Profile Name;                                                  // 0x02B8 (size: 0x8)
    bool Enable Debugging;                                                            // 0x02C0 (size: 0x1)
    int32 Use HISMThreshold;                                                          // 0x02C4 (size: 0x4)
    FRandomStream Random Seed;                                                        // 0x02C8 (size: 0x8)
    int32 Debug ISM Components Count;                                                 // 0x02D0 (size: 0x4)
    int32 Debug Spline Mesh Components Count;                                         // 0x02D4 (size: 0x4)
    int32 Debug ISM Instances Count;                                                  // 0x02D8 (size: 0x4)
    bool Flip Mesh;                                                                   // 0x02DC (size: 0x1)

    void RequestDestroyComponent(class UInstancedStaticMeshComponent* ISM Component, bool& Success);
    void GetTransformAlongSpline(int32 LoopIndex);
    void UserConstructionScript();
}; // Size: 0x2DD

#endif
