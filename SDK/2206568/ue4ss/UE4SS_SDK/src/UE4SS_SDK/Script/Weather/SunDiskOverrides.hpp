#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSunDiskOverrides
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FSunDiskOverrides& operator=(const FSunDiskOverrides& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SizeFactor{}; // 0x0
        float Desaturation{}; // 0x4
        float BrightnessFactor{}; // 0x8
        float CoronaBrightnessFactor{}; // 0xC
        float CoronaAlphaFactor{}; // 0x10

        // Functions.
    };


}
