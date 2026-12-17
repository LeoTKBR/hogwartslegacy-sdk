#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherWorldTime.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherWorldTimeEditor : public WSDK::FWeatherWorldTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FWeatherWorldTimeEditor& operator=(const FWeatherWorldTimeEditor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x18]{}; // 0x20

        // Functions.
    };


}
