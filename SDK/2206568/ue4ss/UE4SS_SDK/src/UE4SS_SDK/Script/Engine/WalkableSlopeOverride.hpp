#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWalkableSlopeBehavior.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWalkableSlopeOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWalkableSlopeOverride& operator=(const FWalkableSlopeOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EWalkableSlopeBehavior> WalkableSlopeBehavior{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float WalkableSlopeAngle{}; // 0x4
        uint8 padding_2[0x8]{}; // 0x8

        // Functions.
    };


}
