#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERBFKernelType.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERBFQuatDistanceType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateBase.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateQuatWorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateQuatBase : public WSDK::FRigUnit_MathRBFInterpolateBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_MathRBFInterpolateQuatBase& operator=(const FRigUnit_MathRBFInterpolateQuatBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FQuat Input{}; // 0x10
        ERBFQuatDistanceType DistanceFunction{}; // 0x20
        ERBFKernelType SmoothingFunction{}; // 0x21
        uint8 padding_2[0x2]{}; // 0x22
        float SmoothingAngle{}; // 0x24
        bool bNormalizeOutput{}; // 0x28
        uint8 padding_3[0x3]{}; // 0x29
        FVector TwistAxis{}; // 0x2C
        uint8 padding_4[0x8]{}; // 0x38
        FRigUnit_MathRBFInterpolateQuatWorkData WorkData{}; // 0x40

        // Functions.
    };


}
