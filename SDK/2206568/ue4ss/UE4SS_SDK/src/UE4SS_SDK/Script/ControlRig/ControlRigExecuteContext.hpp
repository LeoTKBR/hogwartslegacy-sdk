#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RigVM/RigVMExecuteContext.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FControlRigExecuteContext : public WSDK::FRigVMExecuteContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FControlRigExecuteContext& operator=(const FControlRigExecuteContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x58

        // Functions.
    };


}
