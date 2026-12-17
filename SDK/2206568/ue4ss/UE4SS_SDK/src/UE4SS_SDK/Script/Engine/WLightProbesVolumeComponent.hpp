#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbeCompressionType.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbesBlendType.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbesCorrectionType.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbesCullType.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbesLandscapeUsage.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbesShapeType.hpp>
#include <UE4SS_SDK/Script/Engine/EWLightProbesSkylightUsage.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UWLightProbesVolumeCaptureSetup;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UWLightProbesVolumeComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UWLightProbesVolumeCaptureSetup* OverrideCaptureSetup{}; // 0x218
        EWLightProbesShapeType ShapeType{}; // 0x220
        uint8 padding_1[0x3]{}; // 0x221
        float PositiveXFadeRatio{}; // 0x224
        float NegativeXFadeRatio{}; // 0x228
        float PositiveYFadeRatio{}; // 0x22C
        float NegativeYFadeRatio{}; // 0x230
        float PositiveZFadeRatio{}; // 0x234
        float NegativeZFadeRatio{}; // 0x238
        float fade{}; // 0x23C
        EWLightProbesBlendType BlendType{}; // 0x240
        EWLightProbesCorrectionType CorrectionType{}; // 0x244
        float LightLeakingCorrection{}; // 0x248
        float SkyLeakingCorrection{}; // 0x24C
        float IgnoreLeakingCorrection{}; // 0x250
        float RingingCorrection{}; // 0x254
        float SkyLightRingingCorrection{}; // 0x258
        float ColorSaturation{}; // 0x25C
        float BounceBoost{}; // 0x260
        float SpecularBoost{}; // 0x264
        float DirectionalBoost{}; // 0x268
        float DirectionalRingingCorrection{}; // 0x26C
        float VolumetricSizeBias{}; // 0x270
        bool bHighPriority{}; // 0x274
        uint8 padding_2[0x3]{}; // 0x275
        float Priority{}; // 0x278
        float FadeMin{}; // 0x27C
        float FadeMax{}; // 0x280
        bool bCaptureTimeOfDay{}; // 0x284
        uint8 padding_3[0x3]{}; // 0x285
        EWLightProbeCompressionType CompressionType{}; // 0x288
        EWLightProbesCullType CullType{}; // 0x28C
        bool bLightScenarioOnly{}; // 0x290
        uint8 padding_4[0x3]{}; // 0x291
        float OverrideLightAttenuationRadius{}; // 0x294
        EWLightProbesSkylightUsage SkylightUsage{}; // 0x298
        EWLightProbesLandscapeUsage LandscapeUsage{}; // 0x29C
        bool ExcludeFromAutoBake{}; // 0x2A0
        bool bInjectInTranslucentLightingVolume{}; // 0x2A1
        uint8 padding_5[0x2]{}; // 0x2A2
        FGuid Guid{}; // 0x2A4
        uint8 padding_6[0x1C]{}; // 0x2B4

        // Functions.
        void SetFade(float fade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WLightProbesVolumeComponent:SetFade", 4)
            UE_COPY_PROPERTY_CUSTOM(fade, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBounceBoost(float NewBoostValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WLightProbesVolumeComponent:SetBounceBoost", 4)
            UE_COPY_PROPERTY_CUSTOM(NewBoostValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
