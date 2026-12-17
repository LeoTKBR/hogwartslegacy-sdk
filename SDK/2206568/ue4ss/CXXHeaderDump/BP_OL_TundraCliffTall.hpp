#ifndef UE4SS_SDK_BP_OL_TundraCliffTall_HPP
#define UE4SS_SDK_BP_OL_TundraCliffTall_HPP

class ABP_OL_TundraCliffTall_C : public ABP_OL_Spline_Parent_C
{
    class USplineComponent* Spline;                                                   // 0x03C0 (size: 0x8)
    float SectionLength;                                                              // 0x03C8 (size: 0x4)
    class UStaticMesh* Static Mesh 01;                                                // 0x03D0 (size: 0x8)
    class UStaticMesh* Static Mesh 02;                                                // 0x03D8 (size: 0x8)
    class UStaticMesh* Static Mesh 03;                                                // 0x03E0 (size: 0x8)
    FRandomStream Random Seed;                                                        // 0x03E8 (size: 0x8)
    bool Random Meshes;                                                               // 0x03F0 (size: 0x1)
    class UMaterialInterface* Material Override 01;                                   // 0x03F8 (size: 0x8)
    class UMaterialInterface* Material Override 02;                                   // 0x0400 (size: 0x8)
    class UMaterialInterface* Material Override 03;                                   // 0x0408 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x410

#endif
