#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Int32RangeBound.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInt32Range
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FInt32Range& operator=(const FInt32Range& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FInt32RangeBound LowerBound{}; // 0x0
        FInt32RangeBound UpperBound{}; // 0x8

        // Functions.
    };


}
