#ifndef UE4SS_SDK_BP_WE_ReadAllAboutIt_NewspaperPile_sml_HPP
#define UE4SS_SDK_BP_WE_ReadAllAboutIt_NewspaperPile_sml_HPP

class ABP_WE_ReadAllAboutIt_NewspaperPile_sml_C : public AActor
{
    class UStaticMeshComponent* PolyImage;                                            // 0x0248 (size: 0x8)
    class UStaticMeshComponent* NewspaperPile;                                        // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    TArray<UMaterialInterface*> NewspaperMaterials;                                   // 0x0260 (size: 0x10)
    TArray<UStaticMesh*> PolyImages;                                                  // 0x0270 (size: 0x10)

    void SetNewspaperVisuals(int32 Index);
}; // Size: 0x280

#endif
