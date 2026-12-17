#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FActiveTimeDilationEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FActiveTimeDilationEffect& operator=(const FActiveTimeDilationEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveFloat* TimeDilationCurve{}; // 0x0
        uint8 padding_1[0x48]{}; // 0x8

        // Functions.
    };


}
