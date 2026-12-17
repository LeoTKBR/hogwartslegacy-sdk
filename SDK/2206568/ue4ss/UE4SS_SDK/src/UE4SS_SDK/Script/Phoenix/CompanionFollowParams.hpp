#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCompanionFollowParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCompanionFollowParams& operator=(const FCompanionFollowParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector FollowLocation{}; // 0x0
        float ReachDistance{}; // 0xC
        float BufferDistance{}; // 0x10
        bool bShouldUseTimer{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        float movementDelayTimer{}; // 0x18
        float BypassMovementDelayTimerDistance{}; // 0x1C

        // Functions.
    };


}
