#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputRange.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInputScaleBiasClamp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FInputScaleBiasClamp& operator=(const FInputScaleBiasClamp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bMapRange{}; // 0x0
        bool bClampResult{}; // 0x1
        bool bInterpResult{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        FInputRange InRange{}; // 0x4
        FInputRange OutRange{}; // 0xC
        float Scale{}; // 0x14
        float Bias{}; // 0x18
        float ClampMin{}; // 0x1C
        float ClampMax{}; // 0x20
        float InterpSpeedIncreasing{}; // 0x24
        float InterpSpeedDecreasing{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C

        // Functions.
    };


}
