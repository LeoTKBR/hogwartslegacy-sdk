#ifndef UE4SS_SDK_BP_ConvoLighting_Adapt_Light_Default_HPP
#define UE4SS_SDK_BP_ConvoLighting_Adapt_Light_Default_HPP

class ABP_ConvoLighting_Adapt_Light_Default_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class ULightAdaptationComponentChildOfLight* LightAdaptationComponentChildOfLight_Fill; // 0x0250 (size: 0x8)
    class UDayNightTemperatureCurveLightControllerComponent* DayNightTemperatureCurveLightController_Key; // 0x0258 (size: 0x8)
    class UDayNightTemperatureCurveLightControllerComponent* DayNightTemperatureCurveLightController_Rim; // 0x0260 (size: 0x8)
    class UDayNightTemperatureCurveLightControllerComponent* DayNightTemperatureCurveLightController_fill; // 0x0268 (size: 0x8)
    class UArrowComponent* Fill_Direction;                                            // 0x0270 (size: 0x8)
    class USpotLightComponent* Fill;                                                  // 0x0278 (size: 0x8)
    class USceneComponent* Fill_Parent;                                               // 0x0280 (size: 0x8)
    class UArrowComponent* Rim_Direction;                                             // 0x0288 (size: 0x8)
    class UArrowComponent* Key_Direction;                                             // 0x0290 (size: 0x8)
    class UArrowComponent* Arrow_Camera_Facing;                                       // 0x0298 (size: 0x8)
    class UPostProcessComponent* PostProcess;                                         // 0x02A0 (size: 0x8)
    class ULightAdaptationComponentChildOfLight* LightAdaptationComponentChildOfLight_Rim; // 0x02A8 (size: 0x8)
    class ULightAdaptationComponentChildOfLight* LightAdaptationComponentChildOfLight_Key; // 0x02B0 (size: 0x8)
    class USceneComponent* Rim_Parent;                                                // 0x02B8 (size: 0x8)
    class USpotLightComponent* Rim;                                                   // 0x02C0 (size: 0x8)
    class USpotLightComponent* Key;                                                   // 0x02C8 (size: 0x8)
    class USceneComponent* Key_Parent;                                                // 0x02D0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02D8 (size: 0x8)
    float Light Temperature Key;                                                      // 0x02E0 (size: 0x4)
    float Light Temperature Rim;                                                      // 0x02E4 (size: 0x4)
    float Light Temperature Fill;                                                     // 0x02E8 (size: 0x4)
    bool Uses sky Colors;                                                             // 0x02EC (size: 0x1)
    class UCurveFloat* Rim temperature curve;                                         // 0x02F0 (size: 0x8)
    class UCurveFloat* Key temperature curve;                                         // 0x02F8 (size: 0x8)
    class UCurveFloat* Fill temperature curve;                                        // 0x0300 (size: 0x8)
    FDynamicLightAdaptationSettings LightAdaptationSettings;                          // 0x0308 (size: 0x60)

    void SetLightTemperatureValues();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_ConvoLighting_Adapt_Light_Default(int32 EntryPoint);
}; // Size: 0x368

#endif
