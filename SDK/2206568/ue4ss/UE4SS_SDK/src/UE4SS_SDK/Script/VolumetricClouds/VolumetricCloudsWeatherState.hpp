#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsWeatherState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVolumetricCloudsWeatherState& operator=(const FVolumetricCloudsWeatherState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Temperature{}; // 0x0
        float TemperatureChange{}; // 0x4
        float TemperatureDifference{}; // 0x8
        float CloudChance{}; // 0xC
        float RainChance{}; // 0x10
        FVector Wind{}; // 0x14

        // Functions.
    };


}
