#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_QuaternionToAngle : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_QuaternionToAngle& operator=(const FRigUnit_QuaternionToAngle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Axis{}; // 0x8
        uint8 padding_1[0xC]{}; // 0x14
        FQuat Argument{}; // 0x20
        float Angle{}; // 0x30
        uint8 padding_2[0xC]{}; // 0x34

        // Functions.
    };


}
