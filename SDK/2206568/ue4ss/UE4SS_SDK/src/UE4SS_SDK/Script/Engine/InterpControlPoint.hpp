#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInterpControlPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FInterpControlPoint& operator=(const FInterpControlPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector PositionControlPoint{}; // 0x0
        bool bPositionIsRelative{}; // 0xC
        uint8 padding_1[0xF]{}; // 0xD

        // Functions.
    };


}
