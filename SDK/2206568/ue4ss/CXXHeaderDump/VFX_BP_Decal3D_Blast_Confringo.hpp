#ifndef UE4SS_SDK_VFX_BP_Decal3D_Blast_Confringo_HPP
#define UE4SS_SDK_VFX_BP_Decal3D_Blast_Confringo_HPP

class AVFX_BP_Decal3D_Blast_Confringo_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UDecalSphereHelper* DecalSphereHelper;                                      // 0x0250 (size: 0x8)
    class UDecalComponent* Decal;                                                     // 0x0258 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0260 (size: 0x8)
    float Timeline_0_Alpha_40CBFBED4324C6E3E35F5192E54CDDB4;                          // 0x0268 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_40CBFBED4324C6E3E35F5192E54CDDB4; // 0x026C (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0270 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Decal;                                        // 0x0278 (size: 0x8)
    FName NewVar_0;                                                                   // 0x0280 (size: 0x8)
    FRandomStream Random Seed;                                                        // 0x0288 (size: 0x8)

    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void ReceiveBeginPlay();
    void Fade Decal();
    void ExecuteUbergraph_VFX_BP_Decal3D_Blast_Confringo(int32 EntryPoint);
}; // Size: 0x290

#endif
