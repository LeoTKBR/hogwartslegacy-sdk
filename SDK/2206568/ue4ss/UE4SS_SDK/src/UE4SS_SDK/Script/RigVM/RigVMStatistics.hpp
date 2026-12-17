#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMByteCodeStatistics.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMMemoryStatistics.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigVMStatistics
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FRigVMStatistics& operator=(const FRigVMStatistics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 BytesForCDO{}; // 0x0
        uint32 BytesPerInstance{}; // 0x4
        FRigVMMemoryStatistics LiteralMemory{}; // 0x8
        FRigVMMemoryStatistics WorkMemory{}; // 0x14
        uint32 BytesForCaching{}; // 0x20
        FRigVMByteCodeStatistics ByteCode{}; // 0x24

        // Functions.
    };


}
