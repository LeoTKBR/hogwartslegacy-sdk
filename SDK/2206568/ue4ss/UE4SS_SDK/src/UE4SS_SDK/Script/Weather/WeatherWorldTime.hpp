#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherWorldTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWeatherWorldTime& operator=(const FWeatherWorldTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FDateTime DateTime{}; // 0x8
        float DeltaTime{}; // 0x10
        float Rate{}; // 0x14
        bool bDeltaTimeValid{}; // 0x18
        bool bRateValid{}; // 0x19
        uint8 padding_2[0x6]{}; // 0x1A

        // Functions.
    };


}
