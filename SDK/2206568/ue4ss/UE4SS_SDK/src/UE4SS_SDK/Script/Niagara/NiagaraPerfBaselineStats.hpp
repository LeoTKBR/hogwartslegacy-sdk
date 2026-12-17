#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraPerfBaselineStats
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNiagaraPerfBaselineStats& operator=(const FNiagaraPerfBaselineStats& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PerInstanceAvg_GT{}; // 0x0
        float PerInstanceAvg_RT{}; // 0x4
        float PerInstanceMax_GT{}; // 0x8
        float PerInstanceMax_RT{}; // 0xC

        // Functions.
    };


}
