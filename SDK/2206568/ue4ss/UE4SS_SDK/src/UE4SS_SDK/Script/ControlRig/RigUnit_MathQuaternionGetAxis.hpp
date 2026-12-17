#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathQuaternionBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathQuaternionGetAxis : public WSDK::FRigUnit_MathQuaternionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigUnit_MathQuaternionGetAxis& operator=(const FRigUnit_MathQuaternionGetAxis& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FQuat Quaternion{}; // 0x10
        TEnumAsByte<EAxis::Type> Axis{}; // 0x20
        uint8 padding_2[0x3]{}; // 0x21
        FVector Result{}; // 0x24

        // Functions.
    };


}
