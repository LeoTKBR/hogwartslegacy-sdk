#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EShadowQualityLevels.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x258, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ULightComponentBase : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FGuid LightGuid{}; // 0x218
        float Brightness{}; // 0x228
        float Intensity{}; // 0x22C
        FColor LightColor{}; // 0x230
        uint8 bAffectsWorld : 1{}; // 0x234 (0x1)
        uint8 CastShadows : 1{}; // 0x234 (0x2)
        uint8 padding_1 : 1{}; // 0x234 (0x4)
        uint8 padding_2 : 1{}; // 0x234 (0x8)
        uint8 padding_3 : 1{}; // 0x234 (0x10)
        uint8 padding_4 : 1{}; // 0x234 (0x20)
        uint8 padding_5 : 1{}; // 0x234 (0x40)
        uint8 padding_6 : 1{}; // 0x234 (0x80)
        uint8 padding_7[0x3]{}; // 0x235
        EShadowQualityLevels CastShadowsThreshold{}; // 0x238
        uint8 padding_8[0x3]{}; // 0x239
        uint8 CastStaticShadows : 1{}; // 0x23C (0x1)
        uint8 CastDynamicShadows : 1{}; // 0x23C (0x2)
        uint8 bAffectTranslucentLighting : 1{}; // 0x23C (0x4)
        uint8 bTransmission : 1{}; // 0x23C (0x8)
        uint8 bCastVolumetricShadow : 1{}; // 0x23C (0x10)
        uint8 bCastDeepShadow : 1{}; // 0x23C (0x20)
        uint8 bCastRaytracedShadow : 1{}; // 0x23C (0x40)
        uint8 bAffectReflection : 1{}; // 0x23C (0x80)
        uint8 wAffectVolumetricLighting : 1{}; // 0x23D (0x1)
        uint8 bAffectGlobalIllumination : 1{}; // 0x23D (0x2)
        uint8 padding_9 : 1{}; // 0x23D (0x4)
        uint8 padding_10 : 1{}; // 0x23D (0x8)
        uint8 padding_11 : 1{}; // 0x23D (0x10)
        uint8 padding_12 : 1{}; // 0x23D (0x20)
        uint8 padding_13 : 1{}; // 0x23D (0x40)
        uint8 padding_14 : 1{}; // 0x23D (0x80)
        uint8 padding_15[0x2]{}; // 0x23E
        float DeepShadowLayerDistribution{}; // 0x240
        uint8 bProbeOnly : 1{}; // 0x244 (0x1)
        uint8 ProjectDynamicShadows : 1{}; // 0x244 (0x2)
        uint8 CastMovableCinematicShadows : 1{}; // 0x244 (0x4)
        uint8 padding_16 : 1{}; // 0x244 (0x8)
        uint8 padding_17 : 1{}; // 0x244 (0x10)
        uint8 padding_18 : 1{}; // 0x244 (0x20)
        uint8 padding_19 : 1{}; // 0x244 (0x40)
        uint8 padding_20 : 1{}; // 0x244 (0x80)
        uint8 padding_21[0x3]{}; // 0x245
        float IndirectLightingIntensity{}; // 0x248
        float VolumetricScatteringIntensity{}; // 0x24C
        int32 SamplesPerPixel{}; // 0x250
        uint8 padding_22[0x4]{}; // 0x254

        // Functions.
        void SetSamplesPerPixel(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetSamplesPerPixel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProjectShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetProjectShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProbeOnly(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetProbeOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceOnDuringProbeCaptures(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetForceOnDuringProbeCaptures", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastVolumetricShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastVolumetricShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastShadows(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastShadows", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastRaytracedShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastRaytracedShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastMovableCinematicShadows(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastMovableCinematicShadows", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastDeepShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastDeepShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectReflection(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetAffectReflection", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectGlobalIllumination(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetAffectGlobalIllumination", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FLinearColor GetLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:GetLightColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        bool GetCastShadows()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:GetCastShadows", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };
    #pragma pack(pop)


}
