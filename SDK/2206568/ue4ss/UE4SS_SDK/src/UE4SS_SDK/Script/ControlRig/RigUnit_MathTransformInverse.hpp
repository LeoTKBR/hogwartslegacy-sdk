#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformUnaryOp.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformInverse : public WSDK::FRigUnit_MathTransformUnaryOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRigUnit_MathTransformInverse& operator=(const FRigUnit_MathTransformInverse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
