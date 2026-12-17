#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathQuaternionBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathQuaternionFromRotator : public WSDK::FRigUnit_MathQuaternionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigUnit_MathQuaternionFromRotator& operator=(const FRigUnit_MathQuaternionFromRotator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Rotator{}; // 0x8
        uint8 padding_1[0xC]{}; // 0x14
        FQuat Result{}; // 0x20

        // Functions.
    };


}
