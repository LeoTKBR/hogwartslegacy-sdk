#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMathRBFInterpolateVectorQuat_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMathRBFInterpolateVectorQuat_Target& operator=(const FMathRBFInterpolateVectorQuat_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Target{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FQuat Value{}; // 0x10

        // Functions.
    };


}
