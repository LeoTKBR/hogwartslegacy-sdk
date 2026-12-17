#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLinearColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLinearColor& operator=(const FLinearColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float R{}; // 0x0
        float G{}; // 0x4
        float b{}; // 0x8
        float A{}; // 0xC

        // Functions.
    };


}
