#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsShadowParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FVolumetricCloudsShadowParameters& operator=(const FVolumetricCloudsShadowParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ShadowScale{}; // 0x0
        float ShadowMapCloudShadowDensity{}; // 0x4
        float RayMarchCloudShadowScale{}; // 0x8
        float RayMarchShadowDensity{}; // 0xC
        float SkyLightShadowDensity{}; // 0x10

        // Functions.
    };


}
