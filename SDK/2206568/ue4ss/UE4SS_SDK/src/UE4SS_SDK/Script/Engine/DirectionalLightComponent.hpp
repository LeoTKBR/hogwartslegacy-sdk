#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/LightComponent.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassDirectionalLightSettings.hpp>

namespace WSDK
{
    // Super Size: 0x390
    // Size: 0x460 (unaligned: 0x460, alignment: 0x10)
    class RC_UE4SS_SDK_API UDirectionalLightComponent : public WSDK::ULightComponent
    {
    public:
        // Properties.
        float ShadowCascadeBiasDistribution{}; // 0x388
        uint8 bEnableLightShaftOcclusion : 1{}; // 0x38C (0x1)
        uint8 padding_1 : 1{}; // 0x38C (0x2)
        uint8 padding_2 : 1{}; // 0x38C (0x4)
        uint8 padding_3 : 1{}; // 0x38C (0x8)
        uint8 padding_4 : 1{}; // 0x38C (0x10)
        uint8 padding_5 : 1{}; // 0x38C (0x20)
        uint8 padding_6 : 1{}; // 0x38C (0x40)
        uint8 padding_7 : 1{}; // 0x38C (0x80)
        uint8 padding_8[0x3]{}; // 0x38D
        float OcclusionMaskDarkness{}; // 0x390
        float OcclusionDepthRange{}; // 0x394
        FVector LightShaftOverrideDirection{}; // 0x398
        float WholeSceneDynamicShadowRadius{}; // 0x3A4
        float DynamicShadowDistanceMovableLight{}; // 0x3A8
        float DynamicShadowDistanceStationaryLight{}; // 0x3AC
        int32 DynamicShadowCascades{}; // 0x3B0
        float CascadeDistributionExponent{}; // 0x3B4
        float CascadeTransitionFraction{}; // 0x3B8
        float ShadowDistanceFadeoutFraction{}; // 0x3BC
        uint8 bUseInsetShadowsForMovableObjects : 1{}; // 0x3C0 (0x1)
        uint8 padding_9 : 1{}; // 0x3C0 (0x2)
        uint8 padding_10 : 1{}; // 0x3C0 (0x4)
        uint8 padding_11 : 1{}; // 0x3C0 (0x8)
        uint8 padding_12 : 1{}; // 0x3C0 (0x10)
        uint8 padding_13 : 1{}; // 0x3C0 (0x20)
        uint8 padding_14 : 1{}; // 0x3C0 (0x40)
        uint8 padding_15 : 1{}; // 0x3C0 (0x80)
        uint8 padding_16[0x3]{}; // 0x3C1
        int32 FarShadowCascadeCount{}; // 0x3C4
        float FarShadowDistance{}; // 0x3C8
        float DistanceFieldShadowDistance{}; // 0x3CC
        float CachedDirectionalShadowDistance{}; // 0x3D0
        float LightSourceAngle{}; // 0x3D4
        float LightSourceSoftAngle{}; // 0x3D8
        float ShadowSourceAngleFactor{}; // 0x3DC
        float TraceDistance{}; // 0x3E0
        uint8 bUsedAsAtmosphereSunLight : 1{}; // 0x3E4 (0x1)
        uint8 padding_17 : 1{}; // 0x3E4 (0x2)
        uint8 padding_18 : 1{}; // 0x3E4 (0x4)
        uint8 padding_19 : 1{}; // 0x3E4 (0x8)
        uint8 padding_20 : 1{}; // 0x3E4 (0x10)
        uint8 padding_21 : 1{}; // 0x3E4 (0x20)
        uint8 padding_22 : 1{}; // 0x3E4 (0x40)
        uint8 padding_23 : 1{}; // 0x3E4 (0x80)
        uint8 padding_24[0x3]{}; // 0x3E5
        int32 AtmosphereSunLightIndex{}; // 0x3E8
        FLinearColor AtmosphereSunDiskColorScale{}; // 0x3EC
        uint8 bPerPixelAtmosphereTransmittance : 1{}; // 0x3FC (0x1)
        uint8 bCastShadowsOnClouds : 1{}; // 0x3FC (0x2)
        uint8 bCastShadowsOnAtmosphere : 1{}; // 0x3FC (0x4)
        uint8 bCastCloudShadows : 1{}; // 0x3FC (0x8)
        uint8 padding_25 : 1{}; // 0x3FC (0x10)
        uint8 padding_26 : 1{}; // 0x3FC (0x20)
        uint8 padding_27 : 1{}; // 0x3FC (0x40)
        uint8 padding_28 : 1{}; // 0x3FC (0x80)
        uint8 padding_29[0x3]{}; // 0x3FD
        float CloudShadowStrength{}; // 0x400
        float CloudShadowOnAtmosphereStrength{}; // 0x404
        float CloudShadowOnSurfaceStrength{}; // 0x408
        FVector2D CloudShadowMinMax{}; // 0x40C
        float CloudShadowDepthBias{}; // 0x414
        float CloudShadowExtent{}; // 0x418
        float CloudShadowMapResolutionScale{}; // 0x41C
        float CloudShadowRaySampleCountScale{}; // 0x420
        FLinearColor CloudScatteredLuminanceScale{}; // 0x424
        FLightmassDirectionalLightSettings LightmassSettings{}; // 0x434
        uint8 bCastModulatedShadows : 1{}; // 0x444 (0x1)
        uint8 padding_30 : 1{}; // 0x444 (0x2)
        uint8 padding_31 : 1{}; // 0x444 (0x4)
        uint8 padding_32 : 1{}; // 0x444 (0x8)
        uint8 padding_33 : 1{}; // 0x444 (0x10)
        uint8 padding_34 : 1{}; // 0x444 (0x20)
        uint8 padding_35 : 1{}; // 0x444 (0x40)
        uint8 padding_36 : 1{}; // 0x444 (0x80)
        uint8 padding_37[0x3]{}; // 0x445
        FColor ModulatedShadowColor{}; // 0x448
        float ShadowAmount{}; // 0x44C
        float AtmosphereSunLightPriority{}; // 0x450
        uint8 bUseCachedDirectionalShadowMaps : 1{}; // 0x454 (0x1)
        uint8 bUseCachedDirectionalShadowParallaxCorrection : 1{}; // 0x454 (0x2)
        uint8 bPseudoLight : 1{}; // 0x454 (0x4)
        uint8 padding_38[0xB]{}; // 0x455

        // Functions.
        void SetShadowDistanceFadeoutFraction(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetShadowDistanceFadeoutFraction", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowAmount(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetShadowAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPseudoLight(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetPseudoLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOcclusionMaskDarkness(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetOcclusionMaskDarkness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOcclusionDepthRange(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetOcclusionDepthRange", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightShaftOverrideDirection(FVector NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetLightShaftOverrideDirection", 12)
            UE_COPY_VECTOR(NewValue, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableLightShaftOcclusion(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetEnableLightShaftOcclusion", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicShadowDistanceStationaryLight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetDynamicShadowDistanceStationaryLight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicShadowDistanceMovableLight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetDynamicShadowDistanceMovableLight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicShadowCascades(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetDynamicShadowCascades", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCloudShadowOnSurfaceStrength(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCloudShadowOnSurfaceStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCloudShadowMinMax(FVector2D NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCloudShadowMinMax", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCascadeTransitionFraction(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCascadeTransitionFraction", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCascadeDistributionExponent(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCascadeDistributionExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereSunLightPriority(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetAtmosphereSunLightPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereSunLightIndex(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetAtmosphereSunLightIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereSunLight(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetAtmosphereSunLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
