#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FParticleBurst
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FParticleBurst& operator=(const FParticleBurst& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Count{}; // 0x0
        int32 CountLow{}; // 0x4
        float Time{}; // 0x8

        // Functions.
    };


}
