#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMBaseOp.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x4 (unaligned: 0x4, alignment: 0x2)
    struct RC_UE4SS_SDK_API alignas(0x2) FRigVMExecuteOp : public WSDK::FRigVMBaseOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FRigVMExecuteOp& operator=(const FRigVMExecuteOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1

        // Functions.
    };


}
