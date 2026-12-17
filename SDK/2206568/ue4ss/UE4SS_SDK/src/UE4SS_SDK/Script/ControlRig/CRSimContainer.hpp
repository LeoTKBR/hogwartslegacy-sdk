#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FCRSimContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCRSimContainer& operator=(const FCRSimContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        float TimeStep{}; // 0x8
        float AccumulatedTime{}; // 0xC
        float TimeLeftForStep{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14

        // Functions.
    };


}
