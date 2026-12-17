#ifndef UE4SS_SDK_BP_OL_StratifiedCliffWall_Small_HPP
#define UE4SS_SDK_BP_OL_StratifiedCliffWall_Small_HPP

class ABP_OL_StratifiedCliffWall_Small_C : public ABP_OL_Spline_Parent_C
{
    class USplineComponent* Spline;                                                   // 0x03C0 (size: 0x8)
    float SectionLength;                                                              // 0x03C8 (size: 0x4)
    class UStaticMesh* Static Mesh 01;                                                // 0x03D0 (size: 0x8)
    class UStaticMesh* Static Mesh 02;                                                // 0x03D8 (size: 0x8)
    class UStaticMesh* Static Mesh 03;                                                // 0x03E0 (size: 0x8)
    FRandomStream Random Seed;                                                        // 0x03E8 (size: 0x8)
    bool Random Meshes;                                                               // 0x03F0 (size: 0x1)
    class UMaterialInterface* Mesh 01 Material 00;                                    // 0x03F8 (size: 0x8)
    class UMaterialInterface* Mesh 01 Material 01;                                    // 0x0400 (size: 0x8)
    class UMaterialInterface* Mesh 02 Material 00;                                    // 0x0408 (size: 0x8)
    class UMaterialInterface* Mesh 02 Material 01;                                    // 0x0410 (size: 0x8)
    class UMaterialInterface* Mesh 03 Material 00;                                    // 0x0418 (size: 0x8)
    class UMaterialInterface* Mesh 03 Material 01;                                    // 0x0420 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x428

#endif
