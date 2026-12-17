#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistributionLookupTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDistributionLookupTable& operator=(const FDistributionLookupTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TimeScale{}; // 0x0
        float TimeBias{}; // 0x4
        TArray<float> Values{}; // 0x8
        uint8 Op{}; // 0x18
        uint8 EntryCount{}; // 0x19
        uint8 EntryStride{}; // 0x1A
        uint8 SubEntryStride{}; // 0x1B
        uint8 LockFlag{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
