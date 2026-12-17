#ifndef UE4SS_SDK_BP_OL_TrainTracks_B_HPP
#define UE4SS_SDK_BP_OL_TrainTracks_B_HPP

class ABP_OL_TrainTracks_B_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UBP_SplineToolGenerator_C* BP_SplineToolGenerator;                          // 0x0250 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    float SectionLength;                                                              // 0x0268 (size: 0x4)
    class USplineMeshComponent* Train Track;                                          // 0x0270 (size: 0x8)
    class USplineMeshComponent* Large Mesh;                                           // 0x0278 (size: 0x8)
    class USplineMeshComponent* Medium Mesh;                                          // 0x0280 (size: 0x8)
    int32 Last Index;                                                                 // 0x0288 (size: 0x4)
    class UStaticMesh* Track Mesh;                                                    // 0x0290 (size: 0x8)
    bool Use HISM Tool Component;                                                     // 0x0298 (size: 0x1)
    float Spacing Offset;                                                             // 0x029C (size: 0x4)
    FName In Collision Profile Name;                                                  // 0x02A0 (size: 0x8)
    bool Use Spline Mesh by Max Angle;                                                // 0x02A8 (size: 0x1)
    float Max Angle Delta;                                                            // 0x02AC (size: 0x4)
    bool Enable Debugging;                                                            // 0x02B0 (size: 0x1)
    int32 Use HISMThreshold;                                                          // 0x02B4 (size: 0x4)
    int32 Debug ISM Components Count;                                                 // 0x02B8 (size: 0x4)
    int32 Debug Spline Mesh Components Count;                                         // 0x02BC (size: 0x4)
    int32 Debug ISM Instances Count;                                                  // 0x02C0 (size: 0x4)
    bool Rotate Meshes at Origin;                                                     // 0x02C4 (size: 0x1)

    void RequestDestroyComponent(class UInstancedStaticMeshComponent* ISM Component, bool& Success);
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_OL_TrainTracks_B(int32 EntryPoint);
}; // Size: 0x2C5

#endif
