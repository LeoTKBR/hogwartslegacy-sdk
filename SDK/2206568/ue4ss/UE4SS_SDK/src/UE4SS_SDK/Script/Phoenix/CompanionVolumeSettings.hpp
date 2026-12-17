#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCompanionVolumeSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FCompanionVolumeSettings& operator=(const FCompanionVolumeSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float IdealDistanceFromPlayer{}; // 0x0
        bool bDisableInteractions{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float movementDelayTimer{}; // 0x8
        float BufferDistance{}; // 0xC
        float ReachDistance{}; // 0x10

        // Functions.
    };


}
