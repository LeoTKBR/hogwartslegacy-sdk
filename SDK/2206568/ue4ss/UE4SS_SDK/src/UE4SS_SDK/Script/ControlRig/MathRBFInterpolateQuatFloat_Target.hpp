#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMathRBFInterpolateQuatFloat_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMathRBFInterpolateQuatFloat_Target& operator=(const FMathRBFInterpolateQuatFloat_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuat Target{}; // 0x0
        float Value{}; // 0x10
        uint8 padding_1[0xC]{}; // 0x14

        // Functions.
    };


}
