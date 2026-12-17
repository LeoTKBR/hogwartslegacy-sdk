#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/CacheEventBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBreakingEvent : public WSDK::FCacheEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FBreakingEvent& operator=(const FBreakingEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Index{}; // 0x8
        FVector Location{}; // 0xC
        FVector Velocity{}; // 0x18
        FVector AngularVelocity{}; // 0x24
        float Mass{}; // 0x30
        FVector BoundingBoxMin{}; // 0x34
        FVector BoundingBoxMax{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
