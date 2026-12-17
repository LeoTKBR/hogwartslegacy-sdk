#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/MathRBFInterpolateVectorQuat_Target.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathRBFInterpolateVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathRBFInterpolateVectorQuat : public WSDK::FRigUnit_MathRBFInterpolateVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_MathRBFInterpolateVectorQuat& operator=(const FRigUnit_MathRBFInterpolateVectorQuat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMathRBFInterpolateVectorQuat_Target> Targets{}; // 0xB0
        FQuat Output{}; // 0xC0

        // Functions.
    };


}
