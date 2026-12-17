#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMathRBFInterpolateQuatColor_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMathRBFInterpolateQuatColor_Target& operator=(const FMathRBFInterpolateQuatColor_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuat Target{}; // 0x0
        FLinearColor Value{}; // 0x10

        // Functions.
    };


}
