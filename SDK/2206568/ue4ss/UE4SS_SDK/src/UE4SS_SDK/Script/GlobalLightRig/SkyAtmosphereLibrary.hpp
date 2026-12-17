#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ESkyAtmosphereDirectionalLight.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingGenerateSunColorCurve.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingSunColorParams.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyAtmosphereLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool GetSunZenithLuminance(UObject* WorldContextObject, float& Luminance, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunZenithLuminance", 14)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Luminance, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        static bool GetSunZenithColor(UObject* WorldContextObject, FLinearColor& SunColor, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunZenithColor", 26)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SunColor, FLinearColor, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static bool GetSunLuminanceFromDirection(UObject* WorldContextObject, FVector SunDirection, float& Luminance, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunLuminanceFromDirection", 26)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(SunDirection, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Luminance, float, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static bool GetSunLuminance(UObject* WorldContextObject, FGlobalLightingSunColorParams Params, float SunAngle, float& Luminance, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunLuminance", 54)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Params.BaseSunColor, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.WhiteAngle, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.HoldSunsetColorAngle, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.AstronomicalTwilight, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturate, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bNormalizeColors, 0x8, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SunAngle, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x34)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Luminance, float, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x35)
        }
        static bool GetSunColorFromDirection(UObject* WorldContextObject, FVector SunDirection, FLinearColor& SunColor, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunColorFromDirection", 38)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(SunDirection, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SunColor, FLinearColor, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x25)
        }
        static bool GetSunColor(UObject* WorldContextObject, FGlobalLightingSunColorParams Params, float SunAngle, FLinearColor& SunColor, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunColor", 66)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, Params.BaseSunColor, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.WhiteAngle, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.HoldSunsetColorAngle, 0x8, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.AstronomicalTwilight, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Params.Desaturate, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Params.bNormalizeColors, 0x8, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SunAngle, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SunColor, FLinearColor, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        static bool GetSunBaseColor(UObject* WorldContextObject, FLinearColor& BaseSunColor, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GetSunBaseColor", 26)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BaseSunColor, FLinearColor, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static bool GenerateSunColorCurve(UObject* WorldContextObject, FGlobalLightingGenerateSunColorCurve CurveParams, UCurveLinearColor* SunColorCurve, ESkyAtmosphereDirectionalLight DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.SkyAtmosphereLibrary:GenerateSunColorCurve", 74)
            UE_SET_STATIC_SELF("/Script/GlobalLightRig.Default__SkyAtmosphereLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurveParams.SunAngleStart, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurveParams.SunAngleEnd, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurveParams.SunAngleIncrement, 0x8, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CurveParams.ErrorTolerance, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CurveParams.bCubic, 0x8, 0x34)
            UE_COPY_PROPERTY_CUSTOM(SunColorCurve, UCurveLinearColor*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, ESkyAtmosphereDirectionalLight, 0x48)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x49)
        }
    };


}
