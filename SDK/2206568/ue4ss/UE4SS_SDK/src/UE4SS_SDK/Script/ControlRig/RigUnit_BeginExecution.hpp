#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigExecuteContext.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_BeginExecution : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FRigUnit_BeginExecution& operator=(const FRigUnit_BeginExecution& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FControlRigExecuteContext ExecuteContext{}; // 0x8

        // Functions.
    };


}
