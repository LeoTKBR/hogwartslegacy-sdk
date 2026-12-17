#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMillisecondUpdateTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMillisecondUpdateTracker& operator=(const FMillisecondUpdateTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime LastUpdate{}; // 0x0
        float LastMS{}; // 0x8
        float AverageMS{}; // 0xC
        int32 AverageSamples{}; // 0x10
        int32 AverageMaxSamples{}; // 0x14
        bool bAverageRollover{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
