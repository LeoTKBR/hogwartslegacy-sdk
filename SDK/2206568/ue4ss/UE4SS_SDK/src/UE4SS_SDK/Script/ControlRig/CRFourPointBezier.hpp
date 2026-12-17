#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCRFourPointBezier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCRFourPointBezier& operator=(const FCRFourPointBezier& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector A{}; // 0x0
        FVector b{}; // 0xC
        FVector C{}; // 0x18
        FVector D{}; // 0x24

        // Functions.
    };


}
