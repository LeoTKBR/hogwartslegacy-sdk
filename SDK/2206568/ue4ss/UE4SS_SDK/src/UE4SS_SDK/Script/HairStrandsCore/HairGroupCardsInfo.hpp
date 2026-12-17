#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGroupCardsInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FHairGroupCardsInfo& operator=(const FHairGroupCardsInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumCards{}; // 0x0
        int32 NumCardVertices{}; // 0x4

        // Functions.
    };


}
