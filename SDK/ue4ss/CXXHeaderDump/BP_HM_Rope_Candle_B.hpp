#ifndef UE4SS_SDK_BP_HM_Rope_Candle_B_HPP
#define UE4SS_SDK_BP_HM_Rope_Candle_B_HPP

class ABP_HM_Rope_Candle_B_C : public AActor
{
    class UMaterialBillboardComponent* MaterialBillboard;                             // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Rope_Candle_Lamp_B;                             // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    float Emissive Brightness;                                                        // 0x0260 (size: 0x4)
    class UMaterialInstanceDynamic* Emissive Material;                                // 0x0268 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x270

#endif
