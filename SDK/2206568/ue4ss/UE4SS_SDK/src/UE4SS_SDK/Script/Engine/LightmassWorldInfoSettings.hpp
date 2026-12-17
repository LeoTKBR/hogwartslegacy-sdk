#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/EVolumeLightingMethod.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightmassWorldInfoSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FLightmassWorldInfoSettings& operator=(const FLightmassWorldInfoSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float StaticLightingLevelScale{}; // 0x0
        int32 NumIndirectLightingBounces{}; // 0x4
        int32 NumSkyLightingBounces{}; // 0x8
        float IndirectLightingQuality{}; // 0xC
        float IndirectLightingSmoothness{}; // 0x10
        FColor EnvironmentColor{}; // 0x14
        float EnvironmentIntensity{}; // 0x18
        float EmissiveBoost{}; // 0x1C
        float DiffuseBoost{}; // 0x20
        TEnumAsByte<EVolumeLightingMethod> VolumeLightingMethod{}; // 0x24
        uint8 bUseAmbientOcclusion : 1{}; // 0x25 (0x1)
        uint8 bGenerateAmbientOcclusionMaterialMask : 1{}; // 0x25 (0x2)
        uint8 bVisualizeMaterialDiffuse : 1{}; // 0x25 (0x4)
        uint8 bVisualizeAmbientOcclusion : 1{}; // 0x25 (0x8)
        uint8 bCompressLightmaps : 1{}; // 0x25 (0x10)
        uint8 padding_1 : 1{}; // 0x25 (0x20)
        uint8 padding_2 : 1{}; // 0x25 (0x40)
        uint8 padding_3 : 1{}; // 0x25 (0x80)
        uint8 padding_4[0x2]{}; // 0x26
        float VolumetricLightmapDetailCellSize{}; // 0x28
        float VolumetricLightmapMaximumBrickMemoryMb{}; // 0x2C
        float VolumetricLightmapSphericalHarmonicSmoothing{}; // 0x30
        float VolumeLightSamplePlacementScale{}; // 0x34
        float DirectIlluminationOcclusionFraction{}; // 0x38
        float IndirectIlluminationOcclusionFraction{}; // 0x3C
        float OcclusionExponent{}; // 0x40
        float FullyOccludedSamplesFraction{}; // 0x44
        float MaxOcclusionDistance{}; // 0x48

        // Functions.
    };


}
