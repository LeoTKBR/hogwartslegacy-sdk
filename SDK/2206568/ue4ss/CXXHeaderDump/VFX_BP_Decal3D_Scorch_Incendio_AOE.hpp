#ifndef UE4SS_SDK_VFX_BP_Decal3D_Scorch_Incendio_AOE_HPP
#define UE4SS_SDK_VFX_BP_Decal3D_Scorch_Incendio_AOE_HPP

class AVFX_BP_Decal3D_Scorch_Incendio_AOE_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UDecalComponent* Decal;                                                     // 0x0250 (size: 0x8)
    class UDecalSphereHelper* DecalSphereHelper;                                      // 0x0258 (size: 0x8)
    float Emissive_Hot_Color_Multiplyer_9788A9294A5DB11DF324228AAF70ADDD;             // 0x0260 (size: 0x4)
    float Emissive___of_Emiss_Inner_Ring_9788A9294A5DB11DF324228AAF70ADDD;            // 0x0264 (size: 0x4)
    float Emissive_Emis_Inner_Ring_Opacity_9788A9294A5DB11DF324228AAF70ADDD;          // 0x0268 (size: 0x4)
    float Emissive_Emis_Outer_Ring_Opacity_9788A9294A5DB11DF324228AAF70ADDD;          // 0x026C (size: 0x4)
    float Emissive___of_Emiss_Outter_Ring_9788A9294A5DB11DF324228AAF70ADDD;           // 0x0270 (size: 0x4)
    float Emissive_Emiss_Driver_9788A9294A5DB11DF324228AAF70ADDD;                     // 0x0274 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Emissive__Direction_9788A9294A5DB11DF324228AAF70ADDD; // 0x0278 (size: 0x1)
    class UTimelineComponent* Emissive;                                               // 0x0280 (size: 0x8)
    float Diffuse_Diffuse_Inner_Ring_Opacity_3034615D4EB11CF90B38ACB02271AE74;        // 0x0288 (size: 0x4)
    float Diffuse_Diffuse_Outer_Ring_Opacity_3034615D4EB11CF90B38ACB02271AE74;        // 0x028C (size: 0x4)
    float Diffuse___of_Diffuse_Inner_Ring_3034615D4EB11CF90B38ACB02271AE74;           // 0x0290 (size: 0x4)
    float Diffuse___of_Diffuse_outter_Ring_3034615D4EB11CF90B38ACB02271AE74;          // 0x0294 (size: 0x4)
    float Diffuse_Diff_Driver_3034615D4EB11CF90B38ACB02271AE74;                       // 0x0298 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Diffuse__Direction_3034615D4EB11CF90B38ACB02271AE74; // 0x029C (size: 0x1)
    class UTimelineComponent* Diffuse;                                                // 0x02A0 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Decal;                                        // 0x02A8 (size: 0x8)
    class UMaterialParameterCollection* Collection;                                   // 0x02B0 (size: 0x8)
    class UMaterialParameterCollection* Collection_0;                                 // 0x02B8 (size: 0x8)

    void UserConstructionScript();
    void Diffuse__FinishedFunc();
    void Diffuse__UpdateFunc();
    void Emissive__FinishedFunc();
    void Emissive__UpdateFunc();
    void Diff Ring();
    void Emiss Ring();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_VFX_BP_Decal3D_Scorch_Incendio_AOE(int32 EntryPoint);
}; // Size: 0x2C0

#endif
