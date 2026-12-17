#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceNoRedirectorsName.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSequenceRedirector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWeatherSequenceRedirector& operator=(const FWeatherSequenceRedirector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName OldName{}; // 0x0
        FWeatherSequenceNoRedirectorsName RedirectTo{}; // 0x8

        // Functions.
    };


}
