#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsDetailParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FVolumetricCloudsDetailParams& operator=(const FVolumetricCloudsDetailParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Density{}; // 0x0
        float WeatherScale{}; // 0x4
        float ShapeScale{}; // 0x8
        float ErosionDetail{}; // 0xC
        float ErosionDetailScale{}; // 0x10
        float AnvilBias{}; // 0x14
        float LayerRadius{}; // 0x18
        float LayerVerticalHeight{}; // 0x1C
        float LayerAltitudeOffset{}; // 0x20
        float CoverageCameraFade{}; // 0x24

        // Functions.
    };


}
