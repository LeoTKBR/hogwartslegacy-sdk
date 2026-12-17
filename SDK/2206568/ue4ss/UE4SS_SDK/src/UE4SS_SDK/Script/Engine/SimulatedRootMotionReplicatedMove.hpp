#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RepRootMotionMontage.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimulatedRootMotionReplicatedMove
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FSimulatedRootMotionReplicatedMove& operator=(const FSimulatedRootMotionReplicatedMove& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Time{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FRepRootMotionMontage RootMotion{}; // 0x8

        // Functions.
    };


}
