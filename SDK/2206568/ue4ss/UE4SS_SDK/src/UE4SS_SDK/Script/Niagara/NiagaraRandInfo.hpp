#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraRandInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FNiagaraRandInfo& operator=(const FNiagaraRandInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Seed1{}; // 0x0
        int32 Seed2{}; // 0x4
        int32 Seed3{}; // 0x8

        // Functions.
    };


}
