#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FParticleReplayTrackKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FParticleReplayTrackKey& operator=(const FParticleReplayTrackKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Time{}; // 0x0
        float Duration{}; // 0x4
        int32 ClipIDNumber{}; // 0x8

        // Functions.
    };


}
