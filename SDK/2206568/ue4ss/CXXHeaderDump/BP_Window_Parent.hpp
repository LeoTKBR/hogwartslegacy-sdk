#ifndef UE4SS_SDK_BP_Window_Parent_HPP
#define UE4SS_SDK_BP_Window_Parent_HPP

class ABP_Window_Parent_C : public ALightGroupActorBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UStaticMeshComponent* SM_Pane;                                              // 0x0270 (size: 0x8)
    class UStaticMesh* WindowPane;                                                    // 0x0278 (size: 0x8)
    bool Interior Window;                                                             // 0x0280 (size: 0x1)
    bool Cast Shadow?;                                                                // 0x0281 (size: 0x1)
    class UStaticMeshComponent* Pane;                                                 // 0x0288 (size: 0x8)
    class UMaterialInstanceDynamic* Emissive Material;                                // 0x0290 (size: 0x8)
    TArray<FName> Parameters;                                                         // 0x0298 (size: 0x10)
    float Light on Intensity;                                                         // 0x02A8 (size: 0x4)
    float Light Off Intensity;                                                        // 0x02AC (size: 0x4)
    float Day Value;                                                                  // 0x02B0 (size: 0x4)
    FLinearColor Night Light Color;                                                   // 0x02B4 (size: 0x10)
    FLinearColor Color Tint;                                                          // 0x02C4 (size: 0x10)
    bool Lock Values;                                                                 // 0x02D4 (size: 0x1)
    FLinearColor Color Tint Locked;                                                   // 0x02D8 (size: 0x10)
    class UMaterialInterface* Base Window Material;                                   // 0x02E8 (size: 0x8)
    bool Use scheduler?;                                                              // 0x02F0 (size: 0x1)
    bool Set Cast Shadow;                                                             // 0x02F1 (size: 0x1)
    class UStaticMeshComponent* Shadow Caster;                                        // 0x02F8 (size: 0x8)
    class UMaterialInterface* Shadow Material;                                        // 0x0300 (size: 0x8)
    class UTexture* Shadow Texture;                                                   // 0x0308 (size: 0x8)
    bool Shadow Caster Mesh;                                                          // 0x0310 (size: 0x1)
    class UTexture* Diffuse Texture;                                                  // 0x0318 (size: 0x8)
    class UObject* Parent;                                                            // 0x0320 (size: 0x8)
    bool Force LOD;                                                                   // 0x0328 (size: 0x1)
    float Emissive Intensity Locked;                                                  // 0x032C (size: 0x4)
    float Scattered Light Transmission;                                               // 0x0330 (size: 0x4)
    float Scattered Light Desaturation;                                               // 0x0334 (size: 0x4)
    float Directional Light Transmission;                                             // 0x0338 (size: 0x4)
    float Directional Light Desaturation;                                             // 0x033C (size: 0x4)
    bool EXT CAST SHADOW;                                                             // 0x0340 (size: 0x1)
    bool Use Custom Shadow Texture;                                                   // 0x0341 (size: 0x1)
    class UTexture* Custom Shadow Texture;                                            // 0x0348 (size: 0x8)
    bool Use NonPhysical TOD;                                                         // 0x0350 (size: 0x1)
    float Day MIN;                                                                    // 0x0354 (size: 0x4)
    float Day MAX;                                                                    // 0x0358 (size: 0x4)
    float Night;                                                                      // 0x035C (size: 0x4)
    float Desaturation;                                                               // 0x0360 (size: 0x4)
    FLinearColor NonPhysical Color Tint;                                              // 0x0364 (size: 0x10)
    class UTexture* Fake Ext Diffuse;                                                 // 0x0378 (size: 0x8)
    bool Use Fake Ext Texture;                                                        // 0x0380 (size: 0x1)
    float Parallax Depth;                                                             // 0x0384 (size: 0x4)
    float Height Ratio;                                                               // 0x0388 (size: 0x4)
    FLinearColor Fake Ext Color Tint;                                                 // 0x038C (size: 0x10)
    float Opacity;                                                                    // 0x039C (size: 0x4)
    int32 Blur;                                                                       // 0x03A0 (size: 0x4)
    bool Decoupled Night;                                                             // 0x03A4 (size: 0x1)
    FLinearColor Night Color Tint;                                                    // 0x03A8 (size: 0x10)
    float Night_ScatteredLight Transmission;                                          // 0x03B8 (size: 0x4)
    bool Use Fake Int;                                                                // 0x03BC (size: 0x1)
    class UTexture* FakeIntMask;                                                      // 0x03C0 (size: 0x8)
    float FakeIntStrength;                                                            // 0x03C8 (size: 0x4)
    float FakeExt_SLT;                                                                // 0x03CC (size: 0x4)
    float Scattered Light Transmission_FakeExt;                                       // 0x03D0 (size: 0x4)
    float Scattered Light Desaturation_FakeExt;                                       // 0x03D4 (size: 0x4)
    float Direcational Light Transmission_FakeExt;                                    // 0x03D8 (size: 0x4)
    float Direction Light Desaturation_FakeExt;                                       // 0x03DC (size: 0x4)
    float Night_ScatteredLightTransmission_FakeExt;                                   // 0x03E0 (size: 0x4)
    FLinearColor ShadowTextureWeight;                                                 // 0x03E4 (size: 0x10)

    void MakeShadowCaster_MAT();
    void ExteriorMID();
    void GetParent(class UMaterialInterface* Material IN, class UMaterial*& Parent);
    void MakeMID(class UStaticMeshComponent* Mesh, class UMaterialInstanceDynamic*& Mid);
    void InteriorMID();
    void Exterior Emissives(class UMaterialInstanceDynamic* Mid, float Day Emissive, float Light on Intensity, float Light Off Intensity, FLinearColor Night Light Color);
    void Base Emissives(class UMaterialInstanceDynamic* Mid, float ScatteredLight_Tran, float ScatteredLight_Desat, float DirectionalLight_Tran, float DirectionLight_Desat, FLinearColor Color Tint);
    void Set Static Meshes();
    void UserConstructionScript();
    void Inside Override Emissive(float ScatteredLight_Tran, float ScatteredLight_Desat, float DirectionalLight_Tran, float DirectionalLight_Desat, FLinearColor Color Tint, bool Set Lock Value, FLinearColor Locked Color, float Locked Emissive);
    void Reset();
    void Set to Defaults();
    void Outside Override Emissive(float Day Value, float Light on Intensity, float Light Off Intensity, FLinearColor Night Color, bool Set Lock Value);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Window_Parent(int32 EntryPoint);
}; // Size: 0x3F4

#endif
