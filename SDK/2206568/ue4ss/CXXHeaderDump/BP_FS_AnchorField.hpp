#ifndef UE4SS_SDK_BP_FS_AnchorField_HPP
#define UE4SS_SDK_BP_FS_AnchorField_HPP

class ABP_FS_AnchorField_C : public AFieldSystemActor
{
    class UStaticMeshComponent* Cube;                                                 // 0x0250 (size: 0x8)
    class UUniformInteger* UniformInteger;                                            // 0x0258 (size: 0x8)
    class UBoxFalloff* BoxFalloff;                                                    // 0x0260 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0268 (size: 0x8)
    class UCullingField* CullingField;                                                // 0x0270 (size: 0x8)
    EObjectStateTypeEnum Static;                                                      // 0x0278 (size: 0x1)

    void UserConstructionScript();
}; // Size: 0x279

#endif
