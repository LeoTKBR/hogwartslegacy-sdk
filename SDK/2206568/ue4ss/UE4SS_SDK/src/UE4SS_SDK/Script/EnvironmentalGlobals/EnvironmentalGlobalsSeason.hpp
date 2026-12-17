#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsSeasonLerp.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsSeason : public WSDK::FEnvironmentalGlobalsSeasonLerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FEnvironmentalGlobalsSeason& operator=(const FEnvironmentalGlobalsSeason& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SeasonSmooth{}; // 0x10
        float FallSmooth{}; // 0x14
        float WinterSmooth{}; // 0x18
        float SpringSmooth{}; // 0x1C
        float SummerSmooth{}; // 0x20

        // Functions.
    };


}
