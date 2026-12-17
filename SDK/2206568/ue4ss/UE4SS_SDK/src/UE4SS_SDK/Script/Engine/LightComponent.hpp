#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ELightCullingPriority.hpp>
#include <UE4SS_SDK/Script/Engine/LightComponentBase.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTexture;
    class UTextureLightProfile;

    // Super Size: 0x260
    // Size: 0x390 (unaligned: 0x388, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ULightComponent : public WSDK::ULightComponentBase
    {
    public:
        // Properties.
        float Temperature{}; // 0x258
        float MaxDrawDistance{}; // 0x25C
        float MaxDistanceFadeRange{}; // 0x260
        uint8 bUseTemperature : 1{}; // 0x264 (0x1)
        uint8 padding_1 : 1{}; // 0x264 (0x2)
        uint8 padding_2 : 1{}; // 0x264 (0x4)
        uint8 padding_3 : 1{}; // 0x264 (0x8)
        uint8 padding_4 : 1{}; // 0x264 (0x10)
        uint8 padding_5 : 1{}; // 0x264 (0x20)
        uint8 padding_6 : 1{}; // 0x264 (0x40)
        uint8 padding_7 : 1{}; // 0x264 (0x80)
        uint8 padding_8[0x3]{}; // 0x265
        int32 ShadowMapChannel{}; // 0x268
        uint8 padding_9[0x4]{}; // 0x26C
        float MinRoughness{}; // 0x270
        float SpecularScale{}; // 0x274
        float MinDistance{}; // 0x278
        bool bRenderAsSimpleLight{}; // 0x27C
        bool bSkipSimpleLightDemotion{}; // 0x27D
        bool bAdaptive{}; // 0x27E
        uint8 padding_10[0x1]{}; // 0x27F
        float ShadowResolutionScale{}; // 0x280
        float ShadowBias{}; // 0x284
        float ShadowSlopeBias{}; // 0x288
        float ShadowSharpen{}; // 0x28C
        float ContactShadowLength{}; // 0x290
        uint8 ContactShadowLengthInWS : 1{}; // 0x294 (0x1)
        uint8 InverseSquaredFalloff : 1{}; // 0x294 (0x2)
        uint8 CastTranslucentShadows : 1{}; // 0x294 (0x4)
        uint8 bCastShadowsFromCinematicObjectsOnly : 1{}; // 0x294 (0x8)
        uint8 bCastShadowsFromStaticObjectsOnly : 1{}; // 0x294 (0x10)
        uint8 bCastShadowsFromMovableObjectsOnly : 1{}; // 0x294 (0x20)
        uint8 bAffectDynamicIndirectLighting : 1{}; // 0x294 (0x40)
        uint8 bForceCachedShadowsForMovablePrimitives : 1{}; // 0x294 (0x80)
        uint8 padding_11[0x3]{}; // 0x295
        FLightingChannels LightingChannels{}; // 0x298
        uint8 padding_12[0x7]{}; // 0x299
        UMaterialInterface* LightFunctionMaterial{}; // 0x2A0
        FVector LightFunctionScale{}; // 0x2A8
        uint8 padding_13[0x4]{}; // 0x2B4
        UTextureLightProfile* IESTexture{}; // 0x2B8
        uint8 bUseIESBrightness : 1{}; // 0x2C0 (0x1)
        uint8 padding_14 : 1{}; // 0x2C0 (0x2)
        uint8 padding_15 : 1{}; // 0x2C0 (0x4)
        uint8 padding_16 : 1{}; // 0x2C0 (0x8)
        uint8 padding_17 : 1{}; // 0x2C0 (0x10)
        uint8 padding_18 : 1{}; // 0x2C0 (0x20)
        uint8 padding_19 : 1{}; // 0x2C0 (0x40)
        uint8 padding_20 : 1{}; // 0x2C0 (0x80)
        uint8 padding_21[0x3]{}; // 0x2C1
        float IESBrightnessScale{}; // 0x2C4
        float LightFunctionFadeDistance{}; // 0x2C8
        float DisabledBrightness{}; // 0x2CC
        uint8 bEnableLightShaftBloom : 1{}; // 0x2D0 (0x1)
        uint8 padding_22 : 1{}; // 0x2D0 (0x2)
        uint8 padding_23 : 1{}; // 0x2D0 (0x4)
        uint8 padding_24 : 1{}; // 0x2D0 (0x8)
        uint8 padding_25 : 1{}; // 0x2D0 (0x10)
        uint8 padding_26 : 1{}; // 0x2D0 (0x20)
        uint8 padding_27 : 1{}; // 0x2D0 (0x40)
        uint8 padding_28 : 1{}; // 0x2D0 (0x80)
        uint8 padding_29[0x3]{}; // 0x2D1
        float BloomScale{}; // 0x2D4
        float BloomThreshold{}; // 0x2D8
        float BloomMaxBrightness{}; // 0x2DC
        FColor BloomTint{}; // 0x2E0
        bool bUseRayTracedDistanceFieldShadows{}; // 0x2E4
        uint8 padding_30[0x3]{}; // 0x2E5
        float RayStartOffsetDepthScale{}; // 0x2E8
        uint8 padding_31[0x4]{}; // 0x2EC
        UTexture* wLightFunctionTexture{}; // 0x2F0
        float wLightFunctionIntensity{}; // 0x2F8
        float MinScreenRadiusForShadowCaster{}; // 0x2FC
        uint8 bIgnoredByCulling : 1{}; // 0x300 (0x1)
        uint8 bLowScalabilityCastRayTracedShadows : 1{}; // 0x300 (0x2)
        uint8 padding_32 : 1{}; // 0x300 (0x4)
        uint8 padding_33 : 1{}; // 0x300 (0x8)
        uint8 padding_34 : 1{}; // 0x300 (0x10)
        uint8 padding_35 : 1{}; // 0x300 (0x20)
        uint8 padding_36 : 1{}; // 0x300 (0x40)
        uint8 padding_37 : 1{}; // 0x300 (0x80)
        uint8 padding_38[0x3]{}; // 0x301
        ELightCullingPriority CullingPriority{}; // 0x304
        uint8 padding_39[0x6F]{}; // 0x305
        int32 wShadowMaxDistance{}; // 0x374
        int32 wShadowFadeDistance{}; // 0x378
        bool wbCastShadowOnMovable{}; // 0x37C
        bool wbDoNotCacheShadows{}; // 0x37D
        uint8 padding_40[0x2]{}; // 0x37E
        int32 wMovableShadowMaxDistance{}; // 0x380
        int32 wMovableShadowFadeDistance{}; // 0x384

        // Functions.
        void SetwbDoNotCacheShadows(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetwbDoNotCacheShadows", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetwbCastShadowOnMovable(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetwbCastShadowOnMovable", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricScatteringIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetVolumetricScatteringIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseTemperature(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetUseTemperature", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseIESBrightness(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetUseIESBrightness", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTransmission(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetTransmission", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTemperature(float NewTemperature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetTemperature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTemperature, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpecularScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetSpecularScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowSlopeBias(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetShadowSlopeBias", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowBias(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetShadowBias", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetMinDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxDrawDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetMaxDrawDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxDistanceFadeRange(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetMaxDistanceFadeRange", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightIntensityFColor(float NewIntensity, FColor NewLightColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightIntensityFColor", 8)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.b, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.G, 0x4, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.R, 0x4, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.A, 0x4, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetLightIntensityColor(float NewIntensity, FLinearColor NewLightColor, bool bSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightIntensityColor", 21)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x4, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSRGB, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetLightingChannels(bool bChannel0, bool bChannel1, bool bChannel2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightingChannels", 3)
            UE_COPY_PROPERTY_CUSTOM(bChannel0, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bChannel1, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bChannel2, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionScale(FVector NewLightFunctionScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionScale", 12)
            UE_COPY_VECTOR(NewLightFunctionScale, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionMaterial(UMaterialInterface* NewLightFunctionMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLightFunctionMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionFadeDistance(float NewLightFunctionFadeDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionFadeDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLightFunctionFadeDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionDisabledBrightness(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionDisabledBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFColor(FColor NewLightColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFColor", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewLightColor.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetLightColor(FLinearColor NewLightColor, bool bSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightColor", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSRGB, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndirectLightingIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIndirectLightingIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIESTexture(UTextureLightProfile* NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIESTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(NewValue, UTextureLightProfile*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIESBrightnessScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIESBrightnessScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceCachedShadowsForMovablePrimitives(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetForceCachedShadowsForMovablePrimitives", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableLightShaftBloom(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetEnableLightShaftBloom", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetEditorPreviewIntensityColor(float NewIntensity, FLinearColor NewLightColor, bool bSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetEditorPreviewIntensityColor", 22)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x4, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSRGB, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        bool SetEditorPreviewIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetEditorPreviewIntensity", 5)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool SetEditorPreviewColor(FLinearColor NewLightColor, bool bSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetEditorPreviewColor", 18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSRGB, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void SetDynamicLightColor(FLinearColor NewLightColor, bool bSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetDynamicLightColor", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSRGB, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDynamicIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetDynamicIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastShadowsFromStaticObjectsOnly(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetCastShadowsFromStaticObjectsOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastShadowsFromMovableObjectsOnly(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetCastShadowsFromMovableObjectsOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBloomTint(FColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomTint", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetBloomThreshold(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBloomScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBloomMaxBrightness(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomMaxBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectTranslucentLighting(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetAffectTranslucentLighting", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectDynamicIndirectLighting(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetAffectDynamicIndirectLighting", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ClearEditorPreviewIntensityColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:ClearEditorPreviewIntensityColor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ClearEditorPreviewIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:ClearEditorPreviewIntensity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ClearEditorPreviewColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:ClearEditorPreviewColor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };
    #pragma pack(pop)


}
