#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBasedPosition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FBasedPosition& operator=(const FBasedPosition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Base{}; // 0x0
        FVector Position{}; // 0x8
        FVector CachedBaseLocation{}; // 0x14
        FRotator CachedBaseRotation{}; // 0x20
        FVector CachedTransPosition{}; // 0x2C

        // Functions.
    };


}
