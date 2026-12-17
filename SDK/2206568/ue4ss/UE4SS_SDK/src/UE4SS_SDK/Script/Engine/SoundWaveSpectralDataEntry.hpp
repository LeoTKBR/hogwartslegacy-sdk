#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSoundWaveSpectralDataEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSoundWaveSpectralDataEntry& operator=(const FSoundWaveSpectralDataEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Magnitude{}; // 0x0
        float NormalizedMagnitude{}; // 0x4

        // Functions.
    };


}
