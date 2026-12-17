#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBatchedPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FBatchedPoint& operator=(const FBatchedPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x0
        FLinearColor Color{}; // 0xC
        float PointSize{}; // 0x1C
        float RemainingLifeTime{}; // 0x20
        uint8 DepthPriority{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
