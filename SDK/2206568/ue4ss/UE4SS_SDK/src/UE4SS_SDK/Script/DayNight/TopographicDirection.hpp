#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTopographicDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FTopographicDirection& operator=(const FTopographicDirection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        float AzimuthDegrees{}; // 0xC
        float AltitudeDegrees{}; // 0x10

        // Functions.
    };


}
