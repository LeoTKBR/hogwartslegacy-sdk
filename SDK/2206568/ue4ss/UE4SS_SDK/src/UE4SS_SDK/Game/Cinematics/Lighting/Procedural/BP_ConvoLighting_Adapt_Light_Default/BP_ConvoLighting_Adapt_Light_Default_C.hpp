#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UArrowComponent;
    class UCurveFloat;
    class UDayNightTemperatureCurveLightControllerComponent;
    class ULightAdaptationComponentChildOfLight;
    class UPostProcessComponent;
    class USceneComponent;
    class USpotLightComponent;

    // Super Size: 0x248
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_ConvoLighting_Adapt_Light_Default_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        ULightAdaptationComponentChildOfLight* LightAdaptationComponentChildOfLight_Fill{}; // 0x250
        UDayNightTemperatureCurveLightControllerComponent* DayNightTemperatureCurveLightController_Key{}; // 0x258
        UDayNightTemperatureCurveLightControllerComponent* DayNightTemperatureCurveLightController_Rim{}; // 0x260
        UDayNightTemperatureCurveLightControllerComponent* DayNightTemperatureCurveLightController_fill{}; // 0x268
        UArrowComponent* Fill_Direction{}; // 0x270
        USpotLightComponent* Fill{}; // 0x278
        USceneComponent* Fill_Parent{}; // 0x280
        UArrowComponent* Rim_Direction{}; // 0x288
        UArrowComponent* Key_Direction{}; // 0x290
        UArrowComponent* Arrow_Camera_Facing{}; // 0x298
        UPostProcessComponent* PostProcess{}; // 0x2A0
        ULightAdaptationComponentChildOfLight* LightAdaptationComponentChildOfLight_Rim{}; // 0x2A8
        ULightAdaptationComponentChildOfLight* LightAdaptationComponentChildOfLight_Key{}; // 0x2B0
        USceneComponent* Rim_Parent{}; // 0x2B8
        USpotLightComponent* Rim{}; // 0x2C0
        USpotLightComponent* Key{}; // 0x2C8
        USceneComponent* Key_Parent{}; // 0x2D0
        USceneComponent* DefaultSceneRoot{}; // 0x2D8
        float LightTemperatureKey{}; // 0x2E0
        float LightTemperatureRim{}; // 0x2E4
        float LightTemperatureFill{}; // 0x2E8
        bool UsesskyColors{}; // 0x2EC
        uint8 padding_1[0x3]{}; // 0x2ED
        UCurveFloat* Rimtemperaturecurve{}; // 0x2F0
        UCurveFloat* Keytemperaturecurve{}; // 0x2F8
        UCurveFloat* Filltemperaturecurve{}; // 0x300
        FDynamicLightAdaptationSettings LightAdaptationSettings{}; // 0x308

        // Functions.
        void SetLightTemperatureValues()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/Procedural/BP_ConvoLighting_Adapt_Light_Default.BP_ConvoLighting_Adapt_Light_Default_C:SetLightTemperatureValues", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/Procedural/BP_ConvoLighting_Adapt_Light_Default.BP_ConvoLighting_Adapt_Light_Default_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/Procedural/BP_ConvoLighting_Adapt_Light_Default.BP_ConvoLighting_Adapt_Light_Default_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/Procedural/BP_ConvoLighting_Adapt_Light_Default.BP_ConvoLighting_Adapt_Light_Default_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_ConvoLighting_Adapt_Light_Default(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/Lighting/Procedural/BP_ConvoLighting_Adapt_Light_Default.BP_ConvoLighting_Adapt_Light_Default_C:ExecuteUbergraph_BP_ConvoLighting_Adapt_Light_Default", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
