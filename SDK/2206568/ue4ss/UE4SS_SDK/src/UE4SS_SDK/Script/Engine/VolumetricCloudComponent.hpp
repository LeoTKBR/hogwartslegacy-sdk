#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UVolumetricCloudComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float LayerBottomAltitude{}; // 0x218
        float LayerHeight{}; // 0x21C
        float TracingStartMaxDistance{}; // 0x220
        float TracingMaxDistance{}; // 0x224
        float PlanetRadius{}; // 0x228
        FColor GroundAlbedo{}; // 0x22C
        UMaterialInterface* Material{}; // 0x230
        uint8 bUsePerSampleAtmosphericLightTransmittance : 1{}; // 0x238 (0x1)
        uint8 padding_1 : 1{}; // 0x238 (0x2)
        uint8 padding_2 : 1{}; // 0x238 (0x4)
        uint8 padding_3 : 1{}; // 0x238 (0x8)
        uint8 padding_4 : 1{}; // 0x238 (0x10)
        uint8 padding_5 : 1{}; // 0x238 (0x20)
        uint8 padding_6 : 1{}; // 0x238 (0x40)
        uint8 padding_7 : 1{}; // 0x238 (0x80)
        uint8 padding_8[0x3]{}; // 0x239
        float SkyLightCloudBottomOcclusion{}; // 0x23C
        float ViewSampleCountScale{}; // 0x240
        float ReflectionSampleCountScale{}; // 0x244
        float ShadowViewSampleCountScale{}; // 0x248
        float ShadowReflectionSampleCountScale{}; // 0x24C
        float ShadowTracingDistance{}; // 0x250
        float StopTracingTransmittanceThreshold{}; // 0x254
        uint8 padding_9[0x8]{}; // 0x258

        // Functions.
        void SetViewSampleCountScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetViewSampleCountScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTracingStartMaxDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetTracingStartMaxDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTracingMaxDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetTracingMaxDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStopTracingTransmittanceThreshold(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetStopTracingTransmittanceThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSkyLightCloudBottomOcclusion(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetSkyLightCloudBottomOcclusion", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowViewSampleCountScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetShadowViewSampleCountScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowTracingDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetShadowTracingDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowReflectionSampleCountScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetShadowReflectionSampleCountScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetReflectionSampleCountScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetReflectionSampleCountScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlanetRadius(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetPlanetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterial(UMaterialInterface* NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewValue, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLayerHeight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetLayerHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLayerBottomAltitude(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetLayerBottomAltitude", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGroundAlbedo(FColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetGroundAlbedo", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetbUsePerSampleAtmosphericLightTransmittance(bool NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VolumetricCloudComponent:SetbUsePerSampleAtmosphericLightTransmittance", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
