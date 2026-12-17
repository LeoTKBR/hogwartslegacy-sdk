#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMathRBFInterpolateQuatXform_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMathRBFInterpolateQuatXform_Target& operator=(const FMathRBFInterpolateQuatXform_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuat Target{}; // 0x0
        FTransform Value{}; // 0x10

        // Functions.
    };


}
