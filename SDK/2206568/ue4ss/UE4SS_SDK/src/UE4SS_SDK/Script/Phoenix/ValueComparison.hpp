#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EValueComparison.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FValueComparison
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FValueComparison& operator=(const FValueComparison& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EValueComparison ComparisonOperator{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 ComparisonValue{}; // 0x4

        // Functions.
    };


}
