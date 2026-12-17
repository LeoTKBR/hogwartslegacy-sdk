#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathQuaternionBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathQuaternionFromTwoVectors : public WSDK::FRigUnit_MathQuaternionBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigUnit_MathQuaternionFromTwoVectors& operator=(const FRigUnit_MathQuaternionFromTwoVectors& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector A{}; // 0x8
        FVector b{}; // 0x14
        FQuat Result{}; // 0x20

        // Functions.
    };


}
