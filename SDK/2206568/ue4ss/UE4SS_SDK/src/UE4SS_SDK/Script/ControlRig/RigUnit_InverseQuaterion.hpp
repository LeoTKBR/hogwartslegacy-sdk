#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_UnaryQuaternionOp.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_InverseQuaterion : public WSDK::FRigUnit_UnaryQuaternionOp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigUnit_InverseQuaterion& operator=(const FRigUnit_InverseQuaterion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
