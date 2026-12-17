#ifndef UE4SS_SDK_BP_RopeSpline_HPP
#define UE4SS_SDK_BP_RopeSpline_HPP

class ABP_RopeSpline_C : public AActor
{
    class USplineComponent* Spline;                                                   // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    int32 Number Of Spline Points;                                                    // 0x0258 (size: 0x4)
    class USplineMeshComponent* SplineMesh;                                           // 0x0260 (size: 0x8)
    class UStaticMesh* SpanMesh;                                                      // 0x0268 (size: 0x8)
    int32 SpanSelection;                                                              // 0x0270 (size: 0x4)
    class UStaticMesh* SM_Rope;                                                       // 0x0278 (size: 0x8)
    float RopeSegmentLength;                                                          // 0x0280 (size: 0x4)
    float TangentScaleRope;                                                           // 0x0284 (size: 0x4)
    bool NormalizeTangents;                                                           // 0x0288 (size: 0x1)
    class UStaticMesh* SM_Chain;                                                      // 0x0290 (size: 0x8)
    class UStaticMesh* Fastner;                                                       // 0x0298 (size: 0x8)
    class UStaticMesh* Fastner_0;                                                     // 0x02A0 (size: 0x8)
    class UStaticMesh* Fastner_1;                                                     // 0x02A8 (size: 0x8)
    class UStaticMesh* Fastner_2;                                                     // 0x02B0 (size: 0x8)
    class UStaticMesh* BM_Mesh;                                                       // 0x02B8 (size: 0x8)
    int32 BeginningMeshSelection;                                                     // 0x02C0 (size: 0x4)
    class UStaticMesh* EndMesh;                                                       // 0x02C8 (size: 0x8)
    int32 EndMeshSelection;                                                           // 0x02D0 (size: 0x4)
    float ChainSegmentLength;                                                         // 0x02D4 (size: 0x4)
    float TangentScaleChain;                                                          // 0x02D8 (size: 0x4)
    FVector BM_Offset;                                                                // 0x02DC (size: 0xC)
    FRotator BM_Rotation;                                                             // 0x02E8 (size: 0xC)
    class UStaticMesh* Fastner_3;                                                     // 0x02F8 (size: 0x8)
    class UStaticMesh* Fastner_4;                                                     // 0x0300 (size: 0x8)
    class UStaticMesh* Fastner_5;                                                     // 0x0308 (size: 0x8)
    class UStaticMesh* Fastner_6;                                                     // 0x0310 (size: 0x8)
    class UStaticMesh* Fastner_7;                                                     // 0x0318 (size: 0x8)
    FVector EM_Offset;                                                                // 0x0320 (size: 0xC)
    FRotator EM_Rotation;                                                             // 0x032C (size: 0xC)
    class UStaticMesh* Fastner_8;                                                     // 0x0338 (size: 0x8)
    class UStaticMesh* Fastner_9;                                                     // 0x0340 (size: 0x8)
    class UStaticMesh* Fastner_10;                                                    // 0x0348 (size: 0x8)
    class UStaticMesh* Fastner_11;                                                    // 0x0350 (size: 0x8)

    void MeshLocationAdjustment(FVector Spline Vector, int32 Index, FVector Instance Adjustment);
    void MeshRotationAdjustment(int32 Index, FRotator Instance Adjustment);
    void EndMeshSelect();
    void BeginningMeshSelect();
    void SpanMeshSelect();
    void UserConstructionScript();
}; // Size: 0x358

#endif
