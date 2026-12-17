#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequence.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceOrigin.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWeatherSequence;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSequenceQueueRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FWeatherSequenceQueueRequest& operator=(const FWeatherSequenceQueueRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UWeatherSequence> Asset{}; // 0x0
        FWeatherSequenceOrigin Origin{}; // 0x28

        // Functions.
    };


}
