#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExponentialHeightFogVolumetricLightingShadowsRange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FExponentialHeightFogVolumetricLightingShadowsRange& operator=(const FExponentialHeightFogVolumetricLightingShadowsRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NearShadowMinimum{}; // 0x0
        float FarShadowMinimum{}; // 0x4
        float NearDistance{}; // 0x8
        float FarDistance{}; // 0xC

        // Functions.
    };


}
