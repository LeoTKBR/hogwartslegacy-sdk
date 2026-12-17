#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/CustomBlendableGTAO.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    class UGlobalLightingBlendableGTAOFromAOVolume;
    class UTextureCube;

    // Super Size: 0x280
    // Size: 0x950 (unaligned: 0x950, alignment: 0x10)
    class RC_UE4SS_SDK_API AAmbientOcclusionVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x280
        FCustomBlendableGTAO GTAO{}; // 0x290
        float BlendablePriority{}; // 0x2B4
        float AmbientOcclusionIntensity{}; // 0x2B8
        float AmbientOcclusionRadius{}; // 0x2BC
        UTextureCube* AmbientCubemap{}; // 0x2C0
        FLinearColor AmbientCubemapTint{}; // 0x2C8
        float AmbientCubemapIntensity{}; // 0x2D8
        float AmbientOcclusionStaticFraction{}; // 0x2DC
        float AmbientOcclusionFadeDistance{}; // 0x2E0
        float AmbientOcclusionFadeRadius{}; // 0x2E4
        float AmbientOcclusionPower{}; // 0x2E8
        float AmbientOcclusionBias{}; // 0x2EC
        float AmbientOcclusionQuality{}; // 0x2F0
        float AmbientOcclusionMipBlend{}; // 0x2F4
        float AmbientOcclusionMipScale{}; // 0x2F8
        float AmbientOcclusionMipThreshold{}; // 0x2FC
        float Priority{}; // 0x300
        uint8 padding_2[0x4]{}; // 0x304
        FBlendDomain BlendDomain{}; // 0x308
        float BlendRadius{}; // 0x340
        float BlendWeight{}; // 0x344
        uint8 bUnbounded : 1{}; // 0x348 (0x1)
        uint8 bEnabled : 1{}; // 0x348 (0x2)
        uint8 AmbientOcclusionRadiusInWS : 1{}; // 0x348 (0x4)
        uint8 padding_3 : 1{}; // 0x348 (0x8)
        uint8 padding_4 : 1{}; // 0x348 (0x10)
        uint8 padding_5 : 1{}; // 0x348 (0x20)
        uint8 padding_6 : 1{}; // 0x348 (0x40)
        uint8 padding_7 : 1{}; // 0x348 (0x80)
        uint8 padding_8[0x3]{}; // 0x349
        uint8 bOverride_AmbientOcclusionIntensity : 1{}; // 0x34C (0x1)
        uint8 bOverride_AmbientOcclusionRadius : 1{}; // 0x34C (0x2)
        uint8 bOverride_AmbientCubemapTint : 1{}; // 0x34C (0x4)
        uint8 bOverride_AmbientCubemapIntensity : 1{}; // 0x34C (0x8)
        uint8 bOverride_AmbientOcclusionStaticFraction : 1{}; // 0x34C (0x10)
        uint8 bOverride_AmbientOcclusionFadeDistance : 1{}; // 0x34C (0x20)
        uint8 bOverride_AmbientOcclusionFadeRadius : 1{}; // 0x34C (0x40)
        uint8 bOverride_AmbientOcclusionRadiusInWS : 1{}; // 0x34C (0x80)
        uint8 bOverride_AmbientOcclusionPower : 1{}; // 0x34D (0x1)
        uint8 bOverride_AmbientOcclusionBias : 1{}; // 0x34D (0x2)
        uint8 bOverride_AmbientOcclusionQuality : 1{}; // 0x34D (0x4)
        uint8 bOverride_AmbientOcclusionMipBlend : 1{}; // 0x34D (0x8)
        uint8 bOverride_AmbientOcclusionMipScale : 1{}; // 0x34D (0x10)
        uint8 bOverride_AmbientOcclusionMipThreshold : 1{}; // 0x34D (0x20)
        uint8 padding_9 : 1{}; // 0x34D (0x40)
        uint8 padding_10 : 1{}; // 0x34D (0x80)
        uint8 padding_11[0x2]{}; // 0x34E
        FPostProcessSettings PostProcessSettings{}; // 0x350
        UGlobalLightingBlendableGTAOFromAOVolume* GTAOBlendable{}; // 0x940
        uint8 padding_12[0x8]{}; // 0x948

        // Functions.
        void UpdatePostProcessSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.AmbientOcclusionVolume:UpdatePostProcessSettings", 0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.AmbientOcclusionVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
