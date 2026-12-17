#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricLightingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FExpHeightFogVolumetricLightingParameters& operator=(const FExpHeightFogVolumetricLightingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float VolumetricLightingDirectionalLightScattering{}; // 0x0
        float VolumetricLightingDirectionalLightDesaturation{}; // 0x4
        float VolumetricLightingShadowsNearMinimum{}; // 0x8
        float VolumetricLightingShadowsFarMinimum{}; // 0xC
        float VolumetricLightingShadowsNearDistance{}; // 0x10
        float VolumetricLightingShadowsFarDistance{}; // 0x14
        float VolumetricLightingCloudShadowsNearMinimum{}; // 0x18
        float VolumetricLightingCloudShadowsFarMinimum{}; // 0x1C
        float VolumetricLightingCloudShadowsNearDistance{}; // 0x20
        float VolumetricLightingCloudShadowsFarDistance{}; // 0x24
        float VolumetricLightingHistoryWeight{}; // 0x28
        float VolumetricLightingHistoryWeightStableCell{}; // 0x2C
        float VolumetricLightingHistoryWeightMovingLight{}; // 0x30

        // Functions.
    };


}
