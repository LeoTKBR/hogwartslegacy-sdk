#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMByteCodeEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigVMByteCode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigVMByteCode& operator=(const FRigVMByteCode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint8> ByteCode{}; // 0x0
        int32 NumInstructions{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        TArray<FRigVMByteCodeEntry> Entries{}; // 0x18
        uint8 padding_2[0x8]{}; // 0x28

        // Functions.
    };


}
