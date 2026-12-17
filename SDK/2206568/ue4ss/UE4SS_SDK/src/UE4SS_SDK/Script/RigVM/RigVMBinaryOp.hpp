#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMBaseOp.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0xE (unaligned: 0xE, alignment: 0x2)
    struct RC_UE4SS_SDK_API alignas(0x2) FRigVMBinaryOp : public WSDK::FRigVMBaseOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE;
        }

        FRigVMBinaryOp& operator=(const FRigVMBinaryOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0xD]{}; // 0x1

        // Functions.
    };


}
