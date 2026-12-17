#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6 (unaligned: 0x6, alignment: 0x2)
    struct RC_UE4SS_SDK_API FNiagaraHalfVector3
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6;
        }

        FNiagaraHalfVector3& operator=(const FNiagaraHalfVector3& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 X{}; // 0x0
        uint16 Y{}; // 0x2
        uint16 Z{}; // 0x4

        // Functions.
    };


}
