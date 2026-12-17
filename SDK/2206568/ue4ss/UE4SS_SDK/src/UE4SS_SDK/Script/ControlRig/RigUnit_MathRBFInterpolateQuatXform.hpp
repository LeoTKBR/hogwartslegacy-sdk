#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/MathRBFInterpolateQuatXform_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateQuatBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateQuatXform : public WSDK::FRigUnit_MathRBFInterpolateQuatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FRigUnit_MathRBFInterpolateQuatXform& operator=(const FRigUnit_MathRBFInterpolateQuatXform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMathRBFInterpolateQuatXform_Target> Targets{}; // 0xD0
        FTransform Output{}; // 0xE0

        // Functions.
    };


}
