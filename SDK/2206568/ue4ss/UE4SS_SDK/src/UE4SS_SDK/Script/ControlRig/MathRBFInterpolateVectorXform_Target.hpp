#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMathRBFInterpolateVectorXform_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMathRBFInterpolateVectorXform_Target& operator=(const FMathRBFInterpolateVectorXform_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Target{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FTransform Value{}; // 0x10

        // Functions.
    };


}
