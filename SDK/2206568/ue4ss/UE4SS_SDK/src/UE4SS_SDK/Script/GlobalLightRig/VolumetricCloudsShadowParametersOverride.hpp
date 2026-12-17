#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsShadowParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FVolumetricCloudsShadowParametersOverride& operator=(const FVolumetricCloudsShadowParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_ShadowScale : 1{}; // 0x0 (0x1)
        uint8 bOverride_ShadowMapCloudShadowDensity : 1{}; // 0x0 (0x2)
        uint8 bOverride_RayMarchCloudShadowScale : 1{}; // 0x0 (0x4)
        uint8 bOverride_RayMarchShadowDensity : 1{}; // 0x0 (0x8)
        uint8 bOverride_SkyLightShadowDensity : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        uint8 padding_4[0x3]{}; // 0x1
        float ShadowScale{}; // 0x4
        float ShadowMapCloudShadowDensity{}; // 0x8
        float RayMarchCloudShadowScale{}; // 0xC
        float RayMarchShadowDensity{}; // 0x10
        float SkyLightShadowDensity{}; // 0x14

        // Functions.
    };


}
