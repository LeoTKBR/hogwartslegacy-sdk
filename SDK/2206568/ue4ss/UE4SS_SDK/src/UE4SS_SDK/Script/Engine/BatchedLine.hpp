#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBatchedLine
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FBatchedLine& operator=(const FBatchedLine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Start{}; // 0x0
        FVector End{}; // 0xC
        FLinearColor Color{}; // 0x18
        float Thickness{}; // 0x28
        float RemainingLifeTime{}; // 0x2C
        uint8 DepthPriority{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31

        // Functions.
    };


}
