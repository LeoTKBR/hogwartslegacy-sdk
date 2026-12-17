#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FOrientedBox
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FOrientedBox& operator=(const FOrientedBox& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Center{}; // 0x0
        FVector AxisX{}; // 0xC
        FVector AxisY{}; // 0x18
        FVector AxisZ{}; // 0x24
        float ExtentX{}; // 0x30
        float ExtentY{}; // 0x34
        float ExtentZ{}; // 0x38

        // Functions.
    };


}
