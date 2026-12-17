#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsLastFrameExposure
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEnvironmentalGlobalsLastFrameExposure& operator=(const FEnvironmentalGlobalsLastFrameExposure& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AverageLuminance{}; // 0x0
        float AutoExposure{}; // 0x4
        float Brightness{}; // 0x8

        // Functions.
    };


}
