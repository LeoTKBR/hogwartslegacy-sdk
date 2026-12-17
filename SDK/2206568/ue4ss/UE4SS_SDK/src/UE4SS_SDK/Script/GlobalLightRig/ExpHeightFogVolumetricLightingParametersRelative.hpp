#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricLightingParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1A0;
        }

        FExpHeightFogVolumetricLightingParametersRelative& operator=(const FExpHeightFogVolumetricLightingParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueFloat VolumetricLightingDirectionalLightScattering{}; // 0x0
        FAdjustedValueFloat VolumetricLightingDirectionalLightDesaturation{}; // 0x20
        FAdjustedValueFloat VolumetricLightingShadowsNearMinimum{}; // 0x40
        FAdjustedValueFloat VolumetricLightingShadowsFarMinimum{}; // 0x60
        FAdjustedValueFloat VolumetricLightingShadowsNearDistance{}; // 0x80
        FAdjustedValueFloat VolumetricLightingShadowsFarDistance{}; // 0xA0
        FAdjustedValueFloat VolumetricLightingCloudShadowsNearMinimum{}; // 0xC0
        FAdjustedValueFloat VolumetricLightingCloudShadowsFarMinimum{}; // 0xE0
        FAdjustedValueFloat VolumetricLightingCloudShadowsNearDistance{}; // 0x100
        FAdjustedValueFloat VolumetricLightingCloudShadowsFarDistance{}; // 0x120
        FAdjustedValueFloat VolumetricLightingHistoryWeight{}; // 0x140
        FAdjustedValueFloat VolumetricLightingHistoryWeightStableCell{}; // 0x160
        FAdjustedValueFloat VolumetricLightingHistoryWeightMovingLight{}; // 0x180

        // Functions.
    };


}
