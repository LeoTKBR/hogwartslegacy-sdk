#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/ERigVMMemoryType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6 (unaligned: 0x6, alignment: 0x2)
    struct RC_UE4SS_SDK_API FRigVMOperand
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6;
        }

        FRigVMOperand& operator=(const FRigVMOperand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERigVMMemoryType MemoryType{}; // 0x0
        uint8 padding_1[0x1]{}; // 0x1
        uint16 RegisterIndex{}; // 0x2
        uint16 RegisterOffset{}; // 0x4

        // Functions.
    };


}
