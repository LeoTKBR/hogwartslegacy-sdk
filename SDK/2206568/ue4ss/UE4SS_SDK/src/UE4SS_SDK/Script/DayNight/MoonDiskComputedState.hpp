#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/MoonDiskState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6C (unaligned: 0x6C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMoonDiskComputedState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6C;
        }

        FMoonDiskComputedState& operator=(const FMoonDiskComputedState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMoonDiskState State{}; // 0x0
        float Distance{}; // 0x58
        float size{}; // 0x5C
        float Brightness{}; // 0x60
        float Earthshine{}; // 0x64
        float MoonCosineRadius{}; // 0x68

        // Functions.
    };


}
