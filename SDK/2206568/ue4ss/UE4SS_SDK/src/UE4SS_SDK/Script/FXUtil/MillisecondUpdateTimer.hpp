#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMillisecondUpdateTimer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMillisecondUpdateTimer& operator=(const FMillisecondUpdateTimer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime NextUpdate{}; // 0x0
        float UpdateRateMS{}; // 0x8
        bool bEnabled{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
