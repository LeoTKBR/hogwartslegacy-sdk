#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosClothWeightedValue
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FChaosClothWeightedValue& operator=(const FChaosClothWeightedValue& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Low{}; // 0x0
        float High{}; // 0x4

        // Functions.
    };


}
