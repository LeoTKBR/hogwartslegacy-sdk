#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FStaticComponentMaskValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FStaticComponentMaskValue& operator=(const FStaticComponentMaskValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool R{}; // 0x0
        bool G{}; // 0x1
        bool b{}; // 0x2
        bool A{}; // 0x3

        // Functions.
    };


}
