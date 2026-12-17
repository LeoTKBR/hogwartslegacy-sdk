#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHardSwapBatchComponentSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FHardSwapBatchComponentSettings& operator=(const FHardSwapBatchComponentSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 MIDCreatesAllowedPerFrame{}; // 0x0
        int32 MaterialsToSwapPerFrame{}; // 0x4
        bool bDetachAndDestoryWhenDone{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
