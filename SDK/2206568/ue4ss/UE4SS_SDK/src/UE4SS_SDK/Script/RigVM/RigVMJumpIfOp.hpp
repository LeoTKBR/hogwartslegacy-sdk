#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMUnaryOp.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FRigVMJumpIfOp : public WSDK::FRigVMUnaryOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigVMJumpIfOp& operator=(const FRigVMJumpIfOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8

        // Functions.
    };


}
