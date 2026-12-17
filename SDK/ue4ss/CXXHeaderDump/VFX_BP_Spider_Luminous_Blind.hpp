#ifndef UE4SS_SDK_VFX_BP_Spider_Luminous_Blind_HPP
#define UE4SS_SDK_VFX_BP_Spider_Luminous_Blind_HPP

class AVFX_BP_Spider_Luminous_Blind_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UNiagaraComponent* NS_Flashes;                                              // 0x0250 (size: 0x8)
    class UPointLightComponent* PointLight;                                           // 0x0258 (size: 0x8)
    class UPostProcessComponent* PostProcess;                                         // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)
    float Timeline_0_Lightintisity_70DECC1E46B965328A5BFAA068EB7A70;                  // 0x0270 (size: 0x4)
    float Timeline_0_Strength_70DECC1E46B965328A5BFAA068EB7A70;                       // 0x0274 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_70DECC1E46B965328A5BFAA068EB7A70; // 0x0278 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0280 (size: 0x8)
    float LightIntesity;                                                              // 0x0288 (size: 0x4)
    class USceneComponent* NewVar_0;                                                  // 0x0290 (size: 0x8)
    class APlayerCameraManager* NewVar_1;                                             // 0x0298 (size: 0x8)
    FVector NewVar_2;                                                                 // 0x02A0 (size: 0xC)
    FVector NewVar_3;                                                                 // 0x02AC (size: 0xC)
    FRotator NewVar_4;                                                                // 0x02B8 (size: 0xC)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_VFX_BP_Spider_Luminous_Blind(int32 EntryPoint);
}; // Size: 0x2C4

#endif
