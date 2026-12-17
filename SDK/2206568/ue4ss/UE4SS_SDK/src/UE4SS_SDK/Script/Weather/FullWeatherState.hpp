#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsPresetParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsWindParameters.hpp>
#include <UE4SS_SDK/Script/Weather/SunDiskOverrides.hpp>
#include <UE4SS_SDK/Script/Weather/SurfaceFogParameters.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormParams.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFullWeatherState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3F8;
        }

        FFullWeatherState& operator=(const FFullWeatherState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVolumetricCloudsPresetParameters CloudsPreset{}; // 0x0
        FVolumetricCloudsWindParameters CloudsWind{}; // 0x110
        FSunDiskOverrides SunDiskOverrides{}; // 0x14C
        FExpHeightFogParameters Fog{}; // 0x160
        FExpHeightFogVolumetricNoiseParameters FogNoiseOverride{}; // 0x338
        FExpHeightFogVolumetricNoiseParameters FogNoiseOverrideHistory{}; // 0x380
        float Overcast{}; // 0x3C8
        float Cold{}; // 0x3CC
        FWeatherStormParams Storm{}; // 0x3D0
        FSurfaceFogParameters SurfaceFog{}; // 0x3E8
        uint8 bFogFollowCamera : 1{}; // 0x3F0 (0x1)
        uint8 bCloudsPresetValid : 1{}; // 0x3F0 (0x2)
        uint8 bCloudsWindValid : 1{}; // 0x3F0 (0x4)
        uint8 bSunDiskOverridesValid : 1{}; // 0x3F0 (0x8)
        uint8 bFogValid : 1{}; // 0x3F0 (0x10)
        uint8 bFogNoiseOverrideValid : 1{}; // 0x3F0 (0x20)
        uint8 bFogNoiseOverrideHistoryValid : 1{}; // 0x3F0 (0x40)
        uint8 bOvercastValid : 1{}; // 0x3F0 (0x80)
        uint8 bColdValid : 1{}; // 0x3F1 (0x1)
        uint8 bPrecipitationValid : 1{}; // 0x3F1 (0x2)
        uint8 bStormTypeValid : 1{}; // 0x3F1 (0x4)
        uint8 bStormCoverageValid : 1{}; // 0x3F1 (0x8)
        uint8 bStormIntensityValid : 1{}; // 0x3F1 (0x10)
        uint8 bStormHeightValid : 1{}; // 0x3F1 (0x20)
        uint8 bSurfaceFogTypeValid : 1{}; // 0x3F1 (0x40)
        uint8 bSurfaceFogIntensityValid : 1{}; // 0x3F1 (0x80)
        uint8 padding_1[0x6]{}; // 0x3F2

        // Functions.
    };


}
