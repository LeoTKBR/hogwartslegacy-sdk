#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ESkyAtmosphereTransformMode.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/TentDistribution.hpp>

namespace WSDK
{
    class UDirectionalLightComponent;
    class UTexture2D;

    // Super Size: 0x220
    // Size: 0x340 (unaligned: 0x340, alignment: 0x10)
    class RC_UE4SS_SDK_API USkyAtmosphereComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ESkyAtmosphereTransformMode TransformMode{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        float BottomRadius{}; // 0x21C
        FColor GroundAlbedo{}; // 0x220
        float AtmosphereHeight{}; // 0x224
        float MultiScatteringFactor{}; // 0x228
        float TraceSampleCountScale{}; // 0x22C
        float RayleighScatteringScale{}; // 0x230
        FLinearColor RayleighScattering{}; // 0x234
        float RayleighExponentialDistribution{}; // 0x244
        float MieScatteringScale{}; // 0x248
        FLinearColor MieScattering{}; // 0x24C
        float MieAbsorptionScale{}; // 0x25C
        FLinearColor MieAbsorption{}; // 0x260
        float MieAnisotropy{}; // 0x270
        float MieExponentialDistribution{}; // 0x274
        float OtherAbsorptionScale{}; // 0x278
        FLinearColor OtherAbsorption{}; // 0x27C
        FTentDistribution OtherTentDistribution{}; // 0x28C
        FLinearColor SkyLuminanceFactor{}; // 0x298
        float SkyDesaturation{}; // 0x2A8
        float AerialPespectiveViewDistanceScale{}; // 0x2AC
        float HeightFogContribution{}; // 0x2B0
        float HeightFogContributionInscattering{}; // 0x2B4
        float HeightFogContributionDirectionalInscaterring{}; // 0x2B8
        float HeightFogAccurateInscatteringColor{}; // 0x2BC
        float HeightFogContributionDesaturation{}; // 0x2C0
        float HeightFogContributionDesaturationInscattering{}; // 0x2C4
        float HeightFogContributionDesaturationDirectionalInscattering{}; // 0x2C8
        float TransmittanceMinLightElevationAngle{}; // 0x2CC
        float AerialPerspectiveStartDepth{}; // 0x2D0
        uint8 padding_2[0x4]{}; // 0x2D4
        UTexture2D* HorizonToZenithColorationTexture{}; // 0x2D8
        float HorizonToZenithColorationU{}; // 0x2E0
        float HorizonToZenithColorationIntensity{}; // 0x2E4
        float HorizonToZenithColorationDesaturation{}; // 0x2E8
        float HorizonToZenithFogOpticalDepthScale{}; // 0x2EC
        float HorizonToZenithFogOpticalDepthPower{}; // 0x2F0
        float HorizonToZenithFogIntensity{}; // 0x2F4
        float HorizonToZenithFogDesaturation{}; // 0x2F8
        uint8 padding_3[0x28]{}; // 0x2FC
        FGuid bStaticLightingBuiltGUID{}; // 0x324
        uint8 padding_4[0xC]{}; // 0x334

        // Functions.
        void SetTransmittanceMinLightElevationAngle(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetTransmittanceMinLightElevationAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSkyLuminanceFactor(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetSkyLuminanceFactor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSkyDesaturation(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetSkyDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRayleighScatteringScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetRayleighScatteringScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRayleighScattering(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetRayleighScattering", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetRayleighExponentialDistribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetRayleighExponentialDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOtherAbsorptionScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetOtherAbsorptionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOtherAbsorption(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetOtherAbsorption", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMultiScatteringFactor(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMultiScatteringFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieScatteringScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieScatteringScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieScattering(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieScattering", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMieExponentialDistribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieExponentialDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieAnisotropy(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieAnisotropy", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieAbsorptionScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieAbsorptionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieAbsorption(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieAbsorption", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithFogOpticalDepthScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithFogOpticalDepthScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithFogOpticalDepthPower(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithFogOpticalDepthPower", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithFogIntensity(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithFogIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithFogDesaturation(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithFogDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithColorationU(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithColorationU", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithColorationTexture(UTexture2D* NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithColorationTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(NewValue, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithColorationIntensity(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithColorationIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizonToZenithColorationDesaturation(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHorizonToZenithColorationDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContributionInscattering(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContributionInscattering", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContributionDirectionalInscaterring(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContributionDirectionalInscaterring", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContributionDesaturationInscattering(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContributionDesaturationInscattering", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContributionDesaturationDirectionalInscattering(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContributionDesaturationDirectionalInscattering", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContributionDesaturation(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContributionDesaturation", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogAccurateInscatteringColor(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogAccurateInscatteringColor", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereHeight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetAtmosphereHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAerialPespectiveViewDistanceScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetAerialPespectiveViewDistanceScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAerialPerspectiveStartDepth(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetAerialPerspectiveStartDepth", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OverrideAtmosphereLightDirection(int32 AtmosphereLightIndex, FVector& LightDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:OverrideAtmosphereLightDirection", 16)
            UE_COPY_PROPERTY_CUSTOM(AtmosphereLightIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightDirection, FVector, 0x4)
        }
        FLinearColor GetAtmosphereTransmitanceOnGroundAtPlanetTop(UDirectionalLightComponent* DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:GetAtmosphereTransmitanceOnGroundAtPlanetTop", 24)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, UDirectionalLightComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x8)
        }
    };


}
