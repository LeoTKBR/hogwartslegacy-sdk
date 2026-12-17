#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/MathRBFInterpolateQuatVector_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateQuatBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateQuatVector : public WSDK::FRigUnit_MathRBFInterpolateQuatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_MathRBFInterpolateQuatVector& operator=(const FRigUnit_MathRBFInterpolateQuatVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMathRBFInterpolateQuatVector_Target> Targets{}; // 0xD0
        FVector Output{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
