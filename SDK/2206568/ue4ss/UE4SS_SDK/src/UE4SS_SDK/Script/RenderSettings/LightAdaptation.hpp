#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationSettings.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EmissiveAdaptationFinalState.hpp>

namespace WSDK
{
    class ULightAdaptationComponentChildOfLight;
    class ULightComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightAdaptation : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void LightAdaptationSetIntensity(ULightComponent* LightComponent, float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:LightAdaptationSetIntensity", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LightAdaptationRegisterWithIntensity(ULightComponent* LightComponent, FDynamicLightAdaptationSettings Settings, float Intensity, ULightAdaptationComponentChildOfLight*& AdaptationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:LightAdaptationRegisterWithIntensity", 120)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDynamicLightAdaptationModSettingsInterface*, Settings.ModInterface, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UDynamicLightAdaptationModSettingsInterface*>, Settings.ModInterfaces, 0x8, 0x50)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AdaptationComponent, ULightAdaptationComponentChildOfLight*, 0x70)
        }
        static void LightAdaptationRegister(ULightComponent* LightComponent, FDynamicLightAdaptationSettings Settings, ULightAdaptationComponentChildOfLight*& AdaptationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:LightAdaptationRegister", 112)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDynamicLightAdaptationModSettingsInterface*, Settings.ModInterface, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UDynamicLightAdaptationModSettingsInterface*>, Settings.ModInterfaces, 0x8, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AdaptationComponent, ULightAdaptationComponentChildOfLight*, 0x68)
        }
        static void LightAdaptationIntensityFactor(UObject* WorldContextObject, FDynamicLightAdaptationSettings Settings, float& IntensityFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:LightAdaptationIntensityFactor", 108)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDynamicLightAdaptationModSettingsInterface*, Settings.ModInterface, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<UDynamicLightAdaptationModSettingsInterface*>, Settings.ModInterfaces, 0x8, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IntensityFactor, float, 0x68)
        }
        static void LightAdaptationGetIntensity(ULightComponent* LightComponent, float& Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:LightAdaptationGetIntensity", 12)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Intensity, float, 0x8)
        }
        static void LightAdaptationDeregister(ULightAdaptationComponentChildOfLight* AdaptationComponent, bool bRestoreIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:LightAdaptationDeregister", 9)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(AdaptationComponent, ULightAdaptationComponentChildOfLight*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRestoreIntensity, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetLightAdaptationState(UObject* WorldContextObject, FEmissiveAdaptationFinalState& State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.LightAdaptation:GetLightAdaptationState", 144)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__LightAdaptation")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(State, FEmissiveAdaptationFinalState, 0x8)
        }
    };


}
