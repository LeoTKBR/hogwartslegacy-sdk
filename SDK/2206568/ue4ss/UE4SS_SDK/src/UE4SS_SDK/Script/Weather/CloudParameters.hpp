#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsPresetParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherWindParams.hpp>
#include <UE4SS_SDK/Script/Weather/SunDiskOverrides.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCloudParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x168;
        }

        FCloudParameters& operator=(const FCloudParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVolumetricCloudsPresetParams Params{}; // 0x0
        FVolumetricCloudsWeatherWindParams WindParams{}; // 0x108
        FSunDiskOverrides SunDiskOverrides{}; // 0x144
        float Overcast{}; // 0x158
        float HeightOffset{}; // 0x15C
        bool bSuperExpensiveCloudsCinematicOnly{}; // 0x160
        uint8 padding_1[0x7]{}; // 0x161

        // Functions.
    };


}
