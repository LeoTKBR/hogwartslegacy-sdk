#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AtmospherePrecomputeFullParameters.hpp>
#include <UE4SS_SDK/Script/Engine/AtmospherePrecomputeParameters.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x220
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAtmosphericFogComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float SunMultiplier{}; // 0x218
        float FogMultiplier{}; // 0x21C
        float DensityMultiplier{}; // 0x220
        float DensityOffset{}; // 0x224
        float DistanceScale{}; // 0x228
        float AltitudeScale{}; // 0x22C
        float DistanceOffset{}; // 0x230
        float GroundOffset{}; // 0x234
        float StartDistance{}; // 0x238
        float SunDiscScale{}; // 0x23C
        float Desaturation{}; // 0x240
        float GroundFogDesaturation{}; // 0x244
        float DefaultBrightness{}; // 0x248
        FColor DefaultLightColor{}; // 0x24C
        FVector DefaultSunDirection{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x25C
        UTexture2D* TwilightNightColoration{}; // 0x260
        float TwilightNightColorationU{}; // 0x268
        float TwilightNightColorationVBase{}; // 0x26C
        FLinearColor TwilightNightModColor{}; // 0x270
        float TwilightNightIntensity{}; // 0x280
        float TwilightNightDesaturation{}; // 0x284
        float TwilightNightFogIntensity{}; // 0x288
        float TwilightNightFogDesaturation{}; // 0x28C
        float TwilightNightFogStart{}; // 0x290
        float TwilightNightFogEnd{}; // 0x294
        float TwilightNightFogPower{}; // 0x298
        float TwilightNightFogVNear{}; // 0x29C
        float TwilightNightFogVFar{}; // 0x2A0
        uint8 bDisableSunDisk : 1{}; // 0x2A4 (0x1)
        uint8 bAtmosphereAffectsSunIlluminance : 1{}; // 0x2A4 (0x2)
        uint8 bDisableGroundScattering : 1{}; // 0x2A4 (0x4)
        uint8 bIgnoreSceneSunlight : 1{}; // 0x2A4 (0x8)
        uint8 padding_2 : 1{}; // 0x2A4 (0x10)
        uint8 padding_3 : 1{}; // 0x2A4 (0x20)
        uint8 padding_4 : 1{}; // 0x2A4 (0x40)
        uint8 padding_5 : 1{}; // 0x2A4 (0x80)
        uint8 padding_6[0x3]{}; // 0x2A5
        FAtmospherePrecomputeParameters PrecomputeParams{}; // 0x2A8
        UTexture2D* TransmittanceTexture{}; // 0x300
        UTexture2D* IrradianceTexture{}; // 0x308
        uint8 padding_7[0xA0]{}; // 0x310

        // Functions.
        void StartPrecompute()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:StartPrecompute", 0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightModColor(FLinearColor NewModColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightModColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewModColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewModColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewModColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewModColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogVNear(float NewFogVNear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogVNear", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogVNear, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogVFar(float NewFogVFar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogVFar", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogVFar, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogStart(float NewFogStart)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogStart", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogStart, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogPower(float NewFogPower)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogPower", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogPower, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogIntensity(float NewFogIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogEnd(float NewFogEnd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogEnd", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogEnd, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightFogDesaturation(float NewFogDesaturation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightFogDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogDesaturation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightDesaturation(float NewDesaturation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDesaturation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightColorationVBase(float NewVBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightColorationVBase", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVBase, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightColorationU(float NewU)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightColorationU", 4)
            UE_COPY_PROPERTY_CUSTOM(NewU, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwilightNightColorationTexture(UTexture2D* NewTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetTwilightNightColorationTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTexture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSunMultiplier(float NewSunMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetSunMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSunMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSunDiscScale(float NewSunDiscScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetSunDiscScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSunDiscScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartDistance(float NewStartDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewStartDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPrecomputeParamsFull(FAtmospherePrecomputeFullParameters FullParameters, int32 MaxScatteringOrder, int32 InscatterAltitudeSampleNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetPrecomputeParamsFull", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FullParameters.RayleighHeight, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FullParameters.MieHeight, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, FullParameters.BetaMieScattering, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FullParameters.MieG, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, FullParameters.BetaRayleighScattering, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FullParameters.BetaMieRatio, 0x0, 0x24)
            UE_COPY_PROPERTY_CUSTOM(MaxScatteringOrder, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InscatterAltitudeSampleNum, int32, 0x2C)
            UE_CALL_FUNCTION()
        }
        void SetPrecomputeParams(float DensityHeight, int32 MaxScatteringOrder, int32 InscatterAltitudeSampleNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetPrecomputeParams", 12)
            UE_COPY_PROPERTY_CUSTOM(DensityHeight, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxScatteringOrder, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InscatterAltitudeSampleNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetGroundOffset(float NewGroundOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetGroundOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewGroundOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGroundFogDesaturation(float NewGroundFogDesaturation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetGroundFogDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewGroundFogDesaturation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogMultiplier(float NewFogMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetFogMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceScale(float NewDistanceScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDistanceScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDistanceScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceOffset(float NewDistanceOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDistanceOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDistanceOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesaturation(float NewDesaturation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDesaturation, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityOffset(float NewDensityOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDensityOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDensityOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityMultiplier(float NewDensityMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDensityMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDensityMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultSunDirection(FVector NewSunDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDefaultSunDirection", 12)
            UE_COPY_VECTOR(NewSunDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultLightColor(FLinearColor NewLightColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDefaultLightColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetDefaultBrightness(float NewBrightness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDefaultBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewBrightness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAltitudeScale(float NewAltitudeScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetAltitudeScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewAltitudeScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void IgnoreSceneSunlight(bool NewIgnoreSceneSunlight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:IgnoreSceneSunlight", 1)
            UE_COPY_PROPERTY_CUSTOM(NewIgnoreSceneSunlight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableSunDisk(bool NewSunDisk)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:DisableSunDisk", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSunDisk, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableGroundScattering(bool NewGroundScattering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:DisableGroundScattering", 1)
            UE_COPY_PROPERTY_CUSTOM(NewGroundScattering, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
