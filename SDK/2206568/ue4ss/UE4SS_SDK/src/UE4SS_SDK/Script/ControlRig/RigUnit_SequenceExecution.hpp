#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigExecuteContext.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SequenceExecution : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E8;
        }

        FRigUnit_SequenceExecution& operator=(const FRigUnit_SequenceExecution& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FControlRigExecuteContext ExecuteContext{}; // 0x8
        FControlRigExecuteContext A{}; // 0x68
        FControlRigExecuteContext b{}; // 0xC8
        FControlRigExecuteContext C{}; // 0x128
        FControlRigExecuteContext D{}; // 0x188

        // Functions.
    };


}
