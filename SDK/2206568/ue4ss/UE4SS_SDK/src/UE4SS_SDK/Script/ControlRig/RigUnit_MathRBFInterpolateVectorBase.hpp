#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERBFKernelType.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERBFVectorDistanceType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateBase.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateVectorWorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateVectorBase : public WSDK::FRigUnit_MathRBFInterpolateBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_MathRBFInterpolateVectorBase& operator=(const FRigUnit_MathRBFInterpolateVectorBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Input{}; // 0x8
        ERBFVectorDistanceType DistanceFunction{}; // 0x14
        ERBFKernelType SmoothingFunction{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        float SmoothingRadius{}; // 0x18
        bool bNormalizeOutput{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D
        FRigUnit_MathRBFInterpolateVectorWorkData WorkData{}; // 0x20

        // Functions.
    };


}
