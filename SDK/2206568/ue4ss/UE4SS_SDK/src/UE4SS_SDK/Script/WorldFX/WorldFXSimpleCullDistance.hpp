#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WorldFX/EWorldFXSimpleDistanceType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXSimpleCullDistance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FWorldFXSimpleCullDistance& operator=(const FWorldFXSimpleCullDistance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DistanceMeters{}; // 0x0
        EWorldFXSimpleDistanceType DistanceType{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5

        // Functions.
    };


}
