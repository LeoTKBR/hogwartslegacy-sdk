#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/MathRBFInterpolateVectorXform_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateVectorXform : public WSDK::FRigUnit_MathRBFInterpolateVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_MathRBFInterpolateVectorXform& operator=(const FRigUnit_MathRBFInterpolateVectorXform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMathRBFInterpolateVectorXform_Target> Targets{}; // 0xB0
        FTransform Output{}; // 0xC0

        // Functions.
    };


}
