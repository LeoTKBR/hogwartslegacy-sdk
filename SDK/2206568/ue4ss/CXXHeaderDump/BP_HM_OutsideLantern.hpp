#ifndef UE4SS_SDK_BP_HM_OutsideLantern_HPP
#define UE4SS_SDK_BP_HM_OutsideLantern_HPP

class ABP_HM_OutsideLantern_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    float Timeline_0_NewTrack_0_38A80C184B17A18882C753A4D21E2776;                     // 0x0A98 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_38A80C184B17A18882C753A4D21E2776; // 0x0A9C (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0AA0 (size: 0x8)
    class UPointLightComponent* point Light_0;                                        // 0x0AA8 (size: 0x8)
    class USpotLightComponent* Spot Light_0;                                          // 0x0AB0 (size: 0x8)
    float Delay;                                                                      // 0x0AB8 (size: 0x4)
    TArray<float> Intensities;                                                        // 0x0AC0 (size: 0x10)
    float TargetIntinsity;                                                            // 0x0AD0 (size: 0x4)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void ReceiveBeginPlay();
    void SwitchOn(class AActor* SwitchActor);
    void SwitchOff(class AActor* SwitchActor);
    void Brighten();
    void ExecuteUbergraph_BP_HM_OutsideLantern(int32 EntryPoint);
}; // Size: 0xAD4

#endif
