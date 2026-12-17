#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FIKDriver_FloorContactProfileSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FIKDriver_FloorContactProfileSettings& operator=(const FIKDriver_FloorContactProfileSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HipMultiplier{}; // 0x0
        float MaxLegExtension{}; // 0x4
        float ReverseFootFactor{}; // 0x8
        float PitchLimit{}; // 0xC
        float StabilizationThreshold{}; // 0x10

        // Functions.
    };


}
