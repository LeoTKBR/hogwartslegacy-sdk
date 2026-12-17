#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNiagaraSpawnInfo& operator=(const FNiagaraSpawnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Count{}; // 0x0
        float InterpStartDt{}; // 0x4
        float IntervalDt{}; // 0x8
        int32 SpawnGroup{}; // 0xC

        // Functions.
    };


}
