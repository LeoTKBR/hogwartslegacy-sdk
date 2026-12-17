#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FStoryEAVandAMB
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FStoryEAVandAMB& operator=(const FStoryEAVandAMB& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xA0]{}; // 0x0

        // Functions.
    };


}
