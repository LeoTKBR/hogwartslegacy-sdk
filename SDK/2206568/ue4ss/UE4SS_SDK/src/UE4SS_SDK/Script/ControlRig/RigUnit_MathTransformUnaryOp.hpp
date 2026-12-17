#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformUnaryOp : public WSDK::FRigUnit_MathTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRigUnit_MathTransformUnaryOp& operator=(const FRigUnit_MathTransformUnaryOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Value{}; // 0x10
        FTransform Result{}; // 0x40

        // Functions.
    };


}
