#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsWindParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FVolumetricCloudsWindParametersOverride& operator=(const FVolumetricCloudsWindParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_WindSpeed : 1{}; // 0x0 (0x1)
        uint8 bOverride_WindSkew : 1{}; // 0x0 (0x2)
        uint8 bOverride_WeatherSpeed : 1{}; // 0x0 (0x4)
        uint8 bOverride_SkyLightWeatherSpeedScale : 1{}; // 0x0 (0x8)
        uint8 bOverride_HighAltitudeSpeed : 1{}; // 0x0 (0x10)
        uint8 padding_1 : 1{}; // 0x0 (0x20)
        uint8 padding_2 : 1{}; // 0x0 (0x40)
        uint8 padding_3 : 1{}; // 0x0 (0x80)
        uint8 padding_4[0x3]{}; // 0x1
        FVector WindSpeed{}; // 0x4
        float WindSkew{}; // 0x10
        FVector WeatherSpeed{}; // 0x14
        float SkyLightWeatherSpeedScale{}; // 0x20
        FVector HighAltitudeSpeed{}; // 0x24

        // Functions.
    };


}
