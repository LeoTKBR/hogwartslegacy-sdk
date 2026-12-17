#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigRotationOrder.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathQuaternionRotationOrder : public WSDK::FRigUnit_MathBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigUnit_MathQuaternionRotationOrder& operator=(const FRigUnit_MathQuaternionRotationOrder& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EControlRigRotationOrder RotationOrder{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9

        // Functions.
    };


}
