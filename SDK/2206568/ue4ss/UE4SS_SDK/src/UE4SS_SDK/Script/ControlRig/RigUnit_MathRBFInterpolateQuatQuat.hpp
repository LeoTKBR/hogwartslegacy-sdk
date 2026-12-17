#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/MathRBFInterpolateQuatQuat_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateQuatBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateQuatQuat : public WSDK::FRigUnit_MathRBFInterpolateQuatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_MathRBFInterpolateQuatQuat& operator=(const FRigUnit_MathRBFInterpolateQuatQuat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMathRBFInterpolateQuatQuat_Target> Targets{}; // 0xD0
        FQuat Output{}; // 0xE0

        // Functions.
    };


}
