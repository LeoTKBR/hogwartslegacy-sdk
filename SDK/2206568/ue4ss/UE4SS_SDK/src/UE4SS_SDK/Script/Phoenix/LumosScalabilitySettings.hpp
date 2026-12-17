#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EShadowQualityLevels.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELumosContactShadows.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELumosLightingScenario.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULumosPostProcessingAsset;
    class UMaterialSwapMeshState;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLumosScalabilitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FLumosScalabilitySettings& operator=(const FLumosScalabilitySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ELumosLightingScenario Lighting{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float LightRadiusFactor{}; // 0x4
        float EmissiveDecalRatio{}; // 0x8
        EShadowQualityLevels CastShadowsThreshold{}; // 0xC
        bool bRenderAsSimpleLight{}; // 0xD
        bool bSkipSimpleLightDemotion{}; // 0xE
        bool bProjectDynamicShadows{}; // 0xF
        bool bCastStaticShadows{}; // 0x10
        bool bCastDynamicShadows{}; // 0x11
        bool bCastVolumetricShadow{}; // 0x12
        bool bCastTranslucentShadows{}; // 0x13
        bool bAffectVolumetricLighting{}; // 0x14
        bool bCastRaytracedShadow{}; // 0x15
        bool bWbDoNotCacheShadows{}; // 0x16
        bool bMovableOnly{}; // 0x17
        ELumosContactShadows ContactShadows{}; // 0x18
        uint8 padding_2[0x3]{}; // 0x19
        float ContactShadowLength{}; // 0x1C
        ULumosPostProcessingAsset* PostProcessing{}; // 0x20
        float MinDistance{}; // 0x28
        float OuterConeAngle{}; // 0x2C
        TArray<UMaterialSwapMeshState*> CasterMeshStates{}; // 0x30
        bool bCasterMeshStatesIncludeChildren{}; // 0x40
        bool bUsePostProcessing{}; // 0x41
        bool bOverride_MinDistance{}; // 0x42
        bool bOverride_OuterConeAngle{}; // 0x43
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
    };


}
