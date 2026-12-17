#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsWeatherWindParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FVolumetricCloudsWeatherWindParams& operator=(const FVolumetricCloudsWeatherWindParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool UseWindSystemDirection{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float WindSpeedScale{}; // 0x4
        float WeatherSpeedScale{}; // 0x8
        float HighAltitudeSpeedScale{}; // 0xC
        FVector WindSpeed{}; // 0x10
        FVector WeatherSpeed{}; // 0x1C
        FVector HighAltitudeSpeed{}; // 0x28
        float WindSkew{}; // 0x34
        float SkyLightWeatherSpeedScale{}; // 0x38

        // Functions.
    };


}
