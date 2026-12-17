#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/ERigVMOpCode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigVMInstruction
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigVMInstruction& operator=(const FRigVMInstruction& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint64 ByteCodeIndex{}; // 0x0
        ERigVMOpCode OpCode{}; // 0x8
        uint8 OperandAlignment{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA

        // Functions.
    };


}
