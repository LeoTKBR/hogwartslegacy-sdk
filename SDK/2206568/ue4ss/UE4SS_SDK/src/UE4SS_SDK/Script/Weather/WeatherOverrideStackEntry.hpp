#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceName.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherOverrideStackEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWeatherOverrideStackEntry& operator=(const FWeatherOverrideStackEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x0
        FWeatherSequenceName Preset{}; // 0x8
        float PlaybackScale{}; // 0x18
        bool bInstantSwitch{}; // 0x1C
        bool bRestorePriorWeather{}; // 0x1D
        bool bRestorePriorWeatherInstant{}; // 0x1E
        uint8 padding_1[0x1]{}; // 0x1F
        int32 PriorityBoost{}; // 0x20
        int32 UniqueId{}; // 0x24

        // Functions.
    };


}
