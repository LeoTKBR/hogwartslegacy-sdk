#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_BinaryQuaternionOp.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MultiplyQuaternion : public WSDK::FRigUnit_BinaryQuaternionOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_MultiplyQuaternion& operator=(const FRigUnit_MultiplyQuaternion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
