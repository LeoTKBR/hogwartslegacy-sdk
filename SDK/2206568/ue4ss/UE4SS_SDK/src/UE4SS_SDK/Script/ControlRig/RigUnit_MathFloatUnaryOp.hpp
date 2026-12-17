#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathFloatUnaryOp : public WSDK::FRigUnit_MathFloatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigUnit_MathFloatUnaryOp& operator=(const FRigUnit_MathFloatUnaryOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float Result{}; // 0xC

        // Functions.
    };


}
