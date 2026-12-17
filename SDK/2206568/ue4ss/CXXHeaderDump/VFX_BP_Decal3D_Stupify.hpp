#ifndef UE4SS_SDK_VFX_BP_Decal3D_Stupify_HPP
#define UE4SS_SDK_VFX_BP_Decal3D_Stupify_HPP

class AVFX_BP_Decal3D_Stupify_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UDecalSphereHelper* DecalSphereHelper;                                      // 0x0250 (size: 0x8)
    class UDecalComponent* Decal;                                                     // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    float Timeline_2_Alpha_C27138AA42B10D795A5D1E8CFE5514F3;                          // 0x0268 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_2__Direction_C27138AA42B10D795A5D1E8CFE5514F3; // 0x026C (size: 0x1)
    class UTimelineComponent* Timeline_2;                                             // 0x0270 (size: 0x8)
    float Timeline_1_Alpha_A471E1BB487073B5424E0186F28D91C9;                          // 0x0278 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_A471E1BB487073B5424E0186F28D91C9; // 0x027C (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x0280 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Decal;                                        // 0x0288 (size: 0x8)
    FRandomStream Random Seed;                                                        // 0x0290 (size: 0x8)

    void UserConstructionScript();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void Timeline_2__FinishedFunc();
    void Timeline_2__UpdateFunc();
    void ReceiveBeginPlay();
    void Fade Decal();
    void Fade Emissive();
    void ExecuteUbergraph_VFX_BP_Decal3D_Stupify(int32 EntryPoint);
}; // Size: 0x298

#endif
