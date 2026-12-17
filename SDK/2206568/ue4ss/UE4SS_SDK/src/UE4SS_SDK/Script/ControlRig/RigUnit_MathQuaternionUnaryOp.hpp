#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathQuaternionBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathQuaternionUnaryOp : public WSDK::FRigUnit_MathQuaternionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigUnit_MathQuaternionUnaryOp& operator=(const FRigUnit_MathQuaternionUnaryOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FQuat Value{}; // 0x10
        FQuat Result{}; // 0x20

        // Functions.
    };


}
