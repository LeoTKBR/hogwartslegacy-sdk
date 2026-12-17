#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class ULightComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimatedLightsAPI : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool UnpauseAnimatedLights(UObject* WorldContextObject, UObject* PauseOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:UnpauseAnimatedLights", 17)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PauseOwner, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool UnpauseAnimatedLight(UObject* WorldContextObject, ULightComponent* LightComponent, UObject* PauseOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:UnpauseAnimatedLight", 25)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PauseOwner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool SetAnimatedLightIntensity(ULightComponent* light, float Intensity, bool bSetEvenIfNotAnimated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:SetAnimatedLightIntensity", 14)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSetEvenIfNotAnimated, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        static bool SetAnimatedLightColorIntensity(ULightComponent* light, FLinearColor Color, float Intensity, bool bSetEvenIfNotAnimated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:SetAnimatedLightColorIntensity", 30)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bSetEvenIfNotAnimated, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D)
        }
        static bool SetAnimatedLightColor(ULightComponent* light, FLinearColor Color, bool bSetEvenIfNotAnimated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:SetAnimatedLightColor", 26)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSetEvenIfNotAnimated, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static bool PauseAnimatedLight(UObject* WorldContextObject, ULightComponent* LightComponent, UObject* PauseOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:PauseAnimatedLight", 25)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PauseOwner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static void IsAnimatedLight(ULightComponent* light, bool& bIsAnimatedLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:IsAnimatedLight", 9)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsAnimatedLight, bool, 0x8)
        }
        static bool GetAnimatedLightIntensity(ULightComponent* light, float& Intensity, bool bGetEvenIfNotAnimated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:GetAnimatedLightIntensity", 14)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bGetEvenIfNotAnimated, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Intensity, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        static bool GetAnimatedLightColorIntensity(ULightComponent* light, FLinearColor& Color, float& Intensity, bool bGetEvenIfNotAnimated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:GetAnimatedLightColorIntensity", 30)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bGetEvenIfNotAnimated, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Intensity, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1D)
        }
        static bool GetAnimatedLightColor(ULightComponent* light, FLinearColor& Color, bool bGetEvenIfNotAnimated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:GetAnimatedLightColor", 26)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(light, ULightComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bGetEvenIfNotAnimated, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static bool AnimatedLightIsPaused(UObject* WorldContextObject, ULightComponent* LightComponent, UObject* PauseOwner, bool& bPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimatedLights.AnimatedLightsAPI:AnimatedLightIsPaused", 26)
            UE_SET_STATIC_SELF("/Script/AnimatedLights.Default__AnimatedLightsAPI")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LightComponent, ULightComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PauseOwner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bPaused, bool, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
    };


}
