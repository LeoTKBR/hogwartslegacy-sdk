#ifndef UE4SS_SDK_BP_HM_Rope_Candle_A_HPP
#define UE4SS_SDK_BP_HM_Rope_Candle_A_HPP

class ABP_HM_Rope_Candle_A_C : public AActor
{
    class UMaterialBillboardComponent* MaterialBillboard;                             // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Rope_Candle_Lamp_A;                             // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    float Emissive Brightness;                                                        // 0x0260 (size: 0x4)

    void UserConstructionScript();
}; // Size: 0x264

#endif
