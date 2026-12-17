#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPlatformRuntimeAudioCompressionOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPlatformRuntimeAudioCompressionOverrides& operator=(const FPlatformRuntimeAudioCompressionOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOverrideCompressionTimes{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float DurationThreshold{}; // 0x4
        int32 MaxNumRandomBranches{}; // 0x8
        int32 SoundCueQualityIndex{}; // 0xC

        // Functions.
    };


}
