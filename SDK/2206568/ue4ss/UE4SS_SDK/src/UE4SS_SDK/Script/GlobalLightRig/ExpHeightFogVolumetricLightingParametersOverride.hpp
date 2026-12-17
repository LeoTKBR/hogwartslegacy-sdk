#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricLightingParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FExpHeightFogVolumetricLightingParametersOverride& operator=(const FExpHeightFogVolumetricLightingParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_VolumetricLightingDirectionalLightScattering : 1{}; // 0x0 (0x1)
        uint8 bOverride_VolumetricLightingDirectionalLightDesaturation : 1{}; // 0x0 (0x2)
        uint8 bOverride_VolumetricLightingShadowsNearMinimum : 1{}; // 0x0 (0x4)
        uint8 bOverride_VolumetricLightingShadowsFarMinimum : 1{}; // 0x0 (0x8)
        uint8 bOverride_VolumetricLightingShadowsNearDistance : 1{}; // 0x0 (0x10)
        uint8 bOverride_VolumetricLightingShadowsFarDistance : 1{}; // 0x0 (0x20)
        uint8 bOverride_VolumetricLightingCloudShadowsNearMinimum : 1{}; // 0x0 (0x40)
        uint8 bOverride_VolumetricLightingCloudShadowsFarMinimum : 1{}; // 0x0 (0x80)
        uint8 bOverride_VolumetricLightingCloudShadowsNearDistance : 1{}; // 0x1 (0x1)
        uint8 bOverride_VolumetricLightingCloudShadowsFarDistance : 1{}; // 0x1 (0x2)
        uint8 bOverride_VolumetricLightingHistoryWeight : 1{}; // 0x1 (0x4)
        uint8 bOverride_VolumetricLightingHistoryWeightStableCell : 1{}; // 0x1 (0x8)
        uint8 bOverride_VolumetricLightingHistoryWeightMovingLight : 1{}; // 0x1 (0x10)
        uint8 padding_1 : 1{}; // 0x1 (0x20)
        uint8 padding_2 : 1{}; // 0x1 (0x40)
        uint8 padding_3 : 1{}; // 0x1 (0x80)
        uint8 padding_4[0x2]{}; // 0x2
        float VolumetricLightingDirectionalLightScattering{}; // 0x4
        float VolumetricLightingDirectionalLightDesaturation{}; // 0x8
        float VolumetricLightingShadowsNearMinimum{}; // 0xC
        float VolumetricLightingShadowsFarMinimum{}; // 0x10
        float VolumetricLightingShadowsNearDistance{}; // 0x14
        float VolumetricLightingShadowsFarDistance{}; // 0x18
        float VolumetricLightingCloudShadowsNearMinimum{}; // 0x1C
        float VolumetricLightingCloudShadowsFarMinimum{}; // 0x20
        float VolumetricLightingCloudShadowsNearDistance{}; // 0x24
        float VolumetricLightingCloudShadowsFarDistance{}; // 0x28
        float VolumetricLightingHistoryWeight{}; // 0x2C
        float VolumetricLightingHistoryWeightStableCell{}; // 0x30
        float VolumetricLightingHistoryWeightMovingLight{}; // 0x34

        // Functions.
    };


}
