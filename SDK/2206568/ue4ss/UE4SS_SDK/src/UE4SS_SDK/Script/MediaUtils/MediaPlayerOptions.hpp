#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/MediaUtils/EMediaPlayerOptionBooleanOverride.hpp>
#include <UE4SS_SDK/Script/MediaUtils/MediaPlayerTrackOptions.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMediaPlayerOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMediaPlayerOptions& operator=(const FMediaPlayerOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMediaPlayerTrackOptions Tracks{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x1C
        FTimespan SeekTime{}; // 0x20
        EMediaPlayerOptionBooleanOverride PlayOnOpen{}; // 0x28
        EMediaPlayerOptionBooleanOverride loop{}; // 0x29
        uint8 padding_2[0x6]{}; // 0x2A

        // Functions.
    };


}
