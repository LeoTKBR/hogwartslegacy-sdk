#ifndef UE4SS_SDK_BP_HM_WindowController_HPP
#define UE4SS_SDK_BP_HM_WindowController_HPP

class UBP_HM_WindowController_C : public USceneComponent
{
    class USceneComponent* Window SM Component;                                       // 0x0220 (size: 0x8)
    float Day Diffuse ScatteredLight Transmission;                                    // 0x0228 (size: 0x4)
    float Day Diffuse ScatteredLight Desaturation;                                    // 0x022C (size: 0x4)
    float Day Diffuse Direct Light Transmission;                                      // 0x0230 (size: 0x4)
    float Day Diffuse Direct Light Desaturation;                                      // 0x0234 (size: 0x4)
    float Day Fake Ext Scattered Light Transmission;                                  // 0x0238 (size: 0x4)
    float Day Fake Ext Scattered Light Desaturation;                                  // 0x023C (size: 0x4)
    float Night Diffuse Scattered Light Transmission;                                 // 0x0240 (size: 0x4)
    FLinearColor Night Fake Ext Color Tint;                                           // 0x0244 (size: 0x10)
    TArray<UMaterialInterface*> MIDs;                                                 // 0x0258 (size: 0x10)
    TArray<UMaterialInterface*> MICs;                                                 // 0x0268 (size: 0x10)

    void Clear MIDs();
    void Change Windows();
}; // Size: 0x278

#endif
