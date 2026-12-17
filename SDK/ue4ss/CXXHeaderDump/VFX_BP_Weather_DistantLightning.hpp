#ifndef UE4SS_SDK_VFX_BP_Weather_DistantLightning_HPP
#define UE4SS_SDK_VFX_BP_Weather_DistantLightning_HPP

class AVFX_BP_Weather_DistantLightning_C : public AWeatherSurfaceWorldFXBlueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UNiagaraComponent* N_Lightning;                                             // 0x0270 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0278 (size: 0x8)
    float LightIntensity;                                                             // 0x0280 (size: 0x4)
    FVector LOC_Camera;                                                               // 0x0284 (size: 0xC)
    FVector LOC_Strike;                                                               // 0x0290 (size: 0xC)
    float Lightning Delay Max;                                                        // 0x029C (size: 0x4)
    float Lightning Delay Min;                                                        // 0x02A0 (size: 0x4)
    FTimerHandle NewVar_0;                                                            // 0x02A8 (size: 0x8)
    float Base Height;                                                                // 0x02B0 (size: 0x4)
    bool Debug;                                                                       // 0x02B4 (size: 0x1)
    float DistanceRange;                                                              // 0x02B8 (size: 0x4)
    float Forward Bias Weight;                                                        // 0x02BC (size: 0x4)

    void LightningLoop();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_VFX_BP_Weather_DistantLightning(int32 EntryPoint);
}; // Size: 0x2C0

#endif
