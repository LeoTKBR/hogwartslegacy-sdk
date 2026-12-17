#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ExponentialHeightFogData.hpp>
#include <UE4SS_SDK/Script/Engine/ExponentialHeightFogVolumetricLightingShadowsRange.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UTexture;
    class UTextureCube;

    // Super Size: 0x220
    // Size: 0x3B0 (unaligned: 0x3B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UExponentialHeightFogComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float FogDensity{}; // 0x218
        float FogHeightFalloff{}; // 0x21C
        FExponentialHeightFogData SecondFogData{}; // 0x220
        FLinearColor FogInscatteringColor{}; // 0x22C
        float FogInscatteringColorDirLightLuminanceModulate{}; // 0x23C
        UTextureCube* InscatteringColorCubemap{}; // 0x240
        float InscatteringColorCubemapAngle{}; // 0x248
        FLinearColor InscatteringTextureTint{}; // 0x24C
        float FullyDirectionalInscatteringColorDistance{}; // 0x25C
        float NonDirectionalInscatteringColorDistance{}; // 0x260
        float DirectionalInscatteringExponent{}; // 0x264
        float DirectionalInscatteringStartDistance{}; // 0x268
        FLinearColor DirectionalInscatteringColor{}; // 0x26C
        float DirectionalInscatteringColorDirLightLuminanceModulate{}; // 0x27C
        float FogMaxOpacity{}; // 0x280
        float StartDistance{}; // 0x284
        float FogCutoffDistance{}; // 0x288
        float DistantFogCloudShadowsMinimum{}; // 0x28C
        bool bEnableVolumetricFog{}; // 0x290
        uint8 padding_1[0x3]{}; // 0x291
        float VolumetricFogScatteringDistribution{}; // 0x294
        FColor VolumetricFogAlbedo{}; // 0x298
        FLinearColor VolumetricFogEmissive{}; // 0x29C
        float VolumetricFogExtinctionScale{}; // 0x2AC
        float VolumetricFogDistance{}; // 0x2B0
        float VolumetricFogStaticLightingScatteringIntensity{}; // 0x2B4
        float VolumetricLightingDirectionalLightScattering{}; // 0x2B8
        float VolumetricLightingDirectionalLightDesaturation{}; // 0x2BC
        FExponentialHeightFogVolumetricLightingShadowsRange VolumetricLightingShadowsMinimum{}; // 0x2C0
        FExponentialHeightFogVolumetricLightingShadowsRange VolumetricLightingCloudShadowsMinimum{}; // 0x2D0
        float VolumetricInscatteringContribution{}; // 0x2E0
        float VolumetricDirectionalInscatteringContribution{}; // 0x2E4
        float VolumetricFogHeightFogNearStartDistance{}; // 0x2E8
        float VolumetricFogHeightFogNearFullDistance{}; // 0x2EC
        float VolumetricFogHeightFogColorationBlendStartDistance{}; // 0x2F0
        float VolumetricFogHeightFogColorationBlendFullDistance{}; // 0x2F4
        float VolumetricFogHeightFogColorationBlendStrength{}; // 0x2F8
        FVector OverrideLightDirection{}; // 0x2FC
        float OverrideLightLuminance{}; // 0x308
        bool bOverrideLightColorsWithFogInscatteringColors{}; // 0x30C
        bool wUseSkyLight{}; // 0x30D
        uint8 padding_2[0x2]{}; // 0x30E
        float wInscatteringColorCubemapFactor{}; // 0x310
        uint8 padding_3[0x4]{}; // 0x314
        UTexture* BlueNoiseTexture{}; // 0x318
        float wNoiseMinFactor{}; // 0x320
        float wNoiseMaxFactor{}; // 0x324
        float wNoiseTilingSize{}; // 0x328
        float wNoiseSmoothStepMin{}; // 0x32C
        float wNoiseSmoothStepMax{}; // 0x330
        float wWindFactor{}; // 0x334
        float wDensityTweakingLightingThreshold{}; // 0x338
        float wDensityTweakingMinPercentage{}; // 0x33C
        float wAliasingReduction{}; // 0x340
        float EmptyCellSkyOcclusion{}; // 0x344
        bool bEnableVariableScatteringDistribution{}; // 0x348
        uint8 padding_4[0x3]{}; // 0x349
        float MinScatteringDistribution{}; // 0x34C
        float MaxScatteringDistribution{}; // 0x350
        float ScatteringDistributionInterpStart{}; // 0x354
        float ScatteringDistributionInterpEnd{}; // 0x358
        float VolumetricFogHighQualityDistance{}; // 0x35C
        FVector2D DensityMapOrigin{}; // 0x360
        FVector2D DensityMapSize{}; // 0x368
        UTexture* FalloffStartMap{}; // 0x370
        UTexture* DensityMultiplierMap{}; // 0x378
        float DensityMapFalloffLength{}; // 0x380
        FVector2D DensityMapFalloffStartRange{}; // 0x384
        FVector2D DensityMapDensityRange{}; // 0x38C
        float wFullDensityDistance{}; // 0x394
        float wMinDensityFactor{}; // 0x398
        FVector wAddWindVelocity{}; // 0x39C
        float OutsideVolumeSunMultiplier{}; // 0x3A8
        uint8 padding_5[0x4]{}; // 0x3AC

        // Functions.
        void wSetUseSkylight(bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:wSetUseSkylight", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void wSetInscatteringColorCubemapFactor(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:wSetInscatteringColorCubemapFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWindFactor(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetWindFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricLightingShadowsMinimum(FExponentialHeightFogVolumetricLightingShadowsRange NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricLightingShadowsMinimum", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.NearShadowMinimum, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.FarShadowMinimum, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.NearDistance, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.FarDistance, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricLightingDirectionalLightScattering(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricLightingDirectionalLightScattering", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricLightingDirectionalLightDesaturation(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricLightingDirectionalLightDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricLightingCloudShadowsMinimum(FExponentialHeightFogVolumetricLightingShadowsRange NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricLightingCloudShadowsMinimum", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.NearShadowMinimum, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.FarShadowMinimum, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.NearDistance, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.FarDistance, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricInscatteringContribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricInscatteringContribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogScatteringDistribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogScatteringDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogHeightFogNearStartDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogHeightFogNearStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogHeightFogNearFullDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogHeightFogNearFullDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogHeightFogColorationBlendStrength(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogHeightFogColorationBlendStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogHeightFogColorationBlendStartDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogHeightFogColorationBlendStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogHeightFogColorationBlendFullDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogHeightFogColorationBlendFullDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogExtinctionScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogExtinctionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogEmissive(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogEmissive", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogAlbedo(FColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogAlbedo", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFog(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFog", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricDirectionalInscatteringContribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricDirectionalInscatteringContribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScatteringDistributionInterpStart(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetScatteringDistributionInterpStart", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScatteringDistributionInterpEnd(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetScatteringDistributionInterpEnd", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverrideLightLuminance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetOverrideLightLuminance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOverrideLightDirection(FVector NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetOverrideLightDirection", 12)
            UE_COPY_VECTOR(NewValue, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNonDirectionalInscatteringColorDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNonDirectionalInscatteringColorDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNoiseTilingSize(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNoiseTilingSize", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNoiseSmoothStepMin(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNoiseSmoothStepMin", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNoiseSmoothStepMax(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNoiseSmoothStepMax", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNoiseMinFactor(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNoiseMinFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNoiseMaxFactor(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNoiseMaxFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinScatteringDistribution(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetMinScatteringDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinDensityFactor(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetMinDensityFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxScatteringDistribution(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetMaxScatteringDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInscatteringTextureTint(FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetInscatteringTextureTint", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetInscatteringColorCubemapAngle(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetInscatteringColorCubemapAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInscatteringColorCubemap(UTextureCube* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetInscatteringColorCubemap", 8)
            UE_COPY_PROPERTY_CUSTOM(Value, UTextureCube*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighQualityDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetHighQualityDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFullyDirectionalInscatteringColorDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFullyDirectionalInscatteringColorDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFullDensityDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFullDensityDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogMaxOpacity(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogMaxOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogInscatteringColorDirLightLuminanceModulate(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogInscatteringColorDirLightLuminanceModulate", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogInscatteringColor(FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogInscatteringColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFogHeightFalloff(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogHeightFalloff", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogDensity(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogDensity", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogCutoffDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogCutoffDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFalloffStartMap(UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFalloffStartMap", 8)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableVariableScatteringDistribution(bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetEnableVariableScatteringDistribution", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEmptyCellSkyOcclusion(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetEmptyCellSkyOcclusion", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistantFogCloudShadowsMinimum(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDistantFogCloudShadowsMinimum", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringStartDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringExponent(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringColorDirLightLuminanceModulate(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringColorDirLightLuminanceModulate", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringColor(FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetDensityTweakingMinPercentage(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityTweakingMinPercentage", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityTweakingLightingThreshold(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityTweakingLightingThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityMultiplierMap(UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityMultiplierMap", 8)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityMapSize(FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityMapSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDensityMapOrigin(FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityMapOrigin", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDensityMapFalloffStartRange(FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityMapFalloffStartRange", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDensityMapFalloffLengthRange(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityMapFalloffLengthRange", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityMapDensityRange(FVector2D Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDensityMapDensityRange", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAliasingReduction(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetAliasingReduction", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearOverrideLightLuminance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:ClearOverrideLightLuminance", 0)
            UE_CALL_FUNCTION()
        }
        void ClearOverrideLightDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:ClearOverrideLightDirection", 0)
            UE_CALL_FUNCTION()
        }
    };


}
