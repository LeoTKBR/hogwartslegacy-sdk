#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeDirectionalLightParams.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeSampleDirectionParams.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightLightSkyAtmosphereComputeParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FDayNightLightSkyAtmosphereComputeParams& operator=(const FDayNightLightSkyAtmosphereComputeParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDayNightLightSkyAtmosphereComputeDirectionalLightParams SunParams{}; // 0x0
        FDayNightLightSkyAtmosphereComputeDirectionalLightParams MoonParams{}; // 0x30
        FDayNightLightSkyAtmosphereComputeSampleDirectionParams DirectionParams{}; // 0x60
        float Desaturation{}; // 0x70
        bool bDesaturateWithOvercast{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75

        // Functions.
    };


}
