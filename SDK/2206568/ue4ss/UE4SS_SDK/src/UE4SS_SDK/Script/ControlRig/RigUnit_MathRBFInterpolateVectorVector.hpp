#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/MathRBFInterpolateVectorVector_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateVectorVector : public WSDK::FRigUnit_MathRBFInterpolateVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_MathRBFInterpolateVectorVector& operator=(const FRigUnit_MathRBFInterpolateVectorVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMathRBFInterpolateVectorVector_Target> Targets{}; // 0xB0
        FVector Output{}; // 0xC0
        uint8 padding_1[0x4]{}; // 0xCC

        // Functions.
    };


}
