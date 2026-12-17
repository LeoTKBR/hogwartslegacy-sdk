#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMoonPathSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMoonPathSettings& operator=(const FMoonPathSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 SamplePoints{}; // 0x0
        float CubicTension{}; // 0x4
        bool bHighAccuracyPosition{}; // 0x8
        bool bTrueTopoCentric{}; // 0x9
        bool bRemoveRedundantKeys{}; // 0xA
        bool bCubicInterpolation{}; // 0xB

        // Functions.
    };


}
