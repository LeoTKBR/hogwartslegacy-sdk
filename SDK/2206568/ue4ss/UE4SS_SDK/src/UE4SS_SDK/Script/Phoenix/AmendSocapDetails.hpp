#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAmendSocapDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAmendSocapDetails& operator=(const FAmendSocapDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName socialActionName{}; // 0x0
        int32 currentSocap{}; // 0x8
        FName currentSocapStatus{}; // 0xC
        float currentSocapStatusPercent{}; // 0x14
        int32 deltaSocap{}; // 0x18
        FName socapReason{}; // 0x1C
        int32 Magnitude{}; // 0x24

        // Functions.
    };


}
