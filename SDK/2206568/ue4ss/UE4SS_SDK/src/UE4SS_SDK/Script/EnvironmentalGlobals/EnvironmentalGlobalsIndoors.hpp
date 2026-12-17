#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsIndoors
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEnvironmentalGlobalsIndoors& operator=(const FEnvironmentalGlobalsIndoors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float GameIndoors{}; // 0x0
        float ProbeIndoors{}; // 0x4
        float WeatherIndoors{}; // 0x8
        float AudioIndoors{}; // 0xC
        float StreamingIndoors{}; // 0x10
        uint8 bValidGameIndoors : 1{}; // 0x14 (0x1)
        uint8 bValidProbeIndoors : 1{}; // 0x14 (0x2)
        uint8 bValidWeatherIndoors : 1{}; // 0x14 (0x4)
        uint8 bValidAudioIndoors : 1{}; // 0x14 (0x8)
        uint8 bValidStreamingIndoors : 1{}; // 0x14 (0x10)
        uint8 padding_1[0x3]{}; // 0x15

        // Functions.
    };


}
