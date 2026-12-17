#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherWindParams.hpp>

namespace WSDK
{
    // Super Size: 0x3C
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsWindParameters : public WSDK::FVolumetricCloudsWeatherWindParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FVolumetricCloudsWindParameters& operator=(const FVolumetricCloudsWindParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
