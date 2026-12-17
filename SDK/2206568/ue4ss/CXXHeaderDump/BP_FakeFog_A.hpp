#ifndef UE4SS_SDK_BP_FakeFog_A_HPP
#define UE4SS_SDK_BP_FakeFog_A_HPP

class ABP_FakeFog_A_C : public AActor
{
    class UStaticMeshComponent* SM_Fog;                                               // 0x0248 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0250 (size: 0x8)
    class UStaticMesh* Sphere;                                                        // 0x0258 (size: 0x8)
    class UStaticMesh* Cone;                                                          // 0x0260 (size: 0x8)
    bool Use Cone;                                                                    // 0x0268 (size: 0x1)
    class UMaterialInstanceDynamic* Fog MID;                                          // 0x0270 (size: 0x8)
    bool Use TOD adjustment;                                                          // 0x0278 (size: 0x1)
    float Fog Density Day Max;                                                        // 0x027C (size: 0x4)
    float Fog Density Day Min;                                                        // 0x0280 (size: 0x4)
    float Fog Density Night Min;                                                      // 0x0284 (size: 0x4)
    float Fog Density Night Max;                                                      // 0x0288 (size: 0x4)
    float Fade Distance;                                                              // 0x028C (size: 0x4)
    float Emissive Multiplier;                                                        // 0x0290 (size: 0x4)
    float Fresnel;                                                                    // 0x0294 (size: 0x4)
    float Gradiant;                                                                   // 0x0298 (size: 0x4)
    FLinearColor Fog Color;                                                           // 0x029C (size: 0x10)
    float Depth Fade;                                                                 // 0x02AC (size: 0x4)
    bool Use Fog Sheets;                                                              // 0x02B0 (size: 0x1)
    float T1_Pan Speed;                                                               // 0x02B4 (size: 0x4)
    float T2 Pan Speed;                                                               // 0x02B8 (size: 0x4)
    float T1_Scale;                                                                   // 0x02BC (size: 0x4)
    float T2_Scale;                                                                   // 0x02C0 (size: 0x4)
    float T3_Pan Speed;                                                               // 0x02C4 (size: 0x4)
    float T3_Scale;                                                                   // 0x02C8 (size: 0x4)
    bool Set A;                                                                       // 0x02CC (size: 0x1)
    bool Set B;                                                                       // 0x02CD (size: 0x1)
    bool Set C;                                                                       // 0x02CE (size: 0x1)
    class UStaticMesh* Fog Mesh;                                                      // 0x02D0 (size: 0x8)
    class UMaterialInterface* Fog Mat;                                                // 0x02D8 (size: 0x8)

    void Construct Fog();
    void Fog Sheet Selection();
    void Texture Dependent();
    void Base Fog Parameters();
    void UserConstructionScript();
}; // Size: 0x2E0

#endif
