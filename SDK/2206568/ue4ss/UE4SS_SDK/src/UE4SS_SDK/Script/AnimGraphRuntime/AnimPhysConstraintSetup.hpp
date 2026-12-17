#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysAngularConstraintType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimPhysLinearConstraintType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimPhysTwistAxis.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimPhysConstraintSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FAnimPhysConstraintSetup& operator=(const FAnimPhysConstraintSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AnimPhysLinearConstraintType LinearXLimitType{}; // 0x0
        AnimPhysLinearConstraintType LinearYLimitType{}; // 0x1
        AnimPhysLinearConstraintType LinearZLimitType{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        FVector LinearAxesMin{}; // 0x4
        FVector LinearAxesMax{}; // 0x10
        AnimPhysAngularConstraintType AngularConstraintType{}; // 0x1C
        AnimPhysTwistAxis TwistAxis{}; // 0x1D
        AnimPhysTwistAxis AngularTargetAxis{}; // 0x1E
        uint8 padding_2[0x1]{}; // 0x1F
        float ConeAngle{}; // 0x20
        FVector AngularLimitsMin{}; // 0x24
        FVector AngularLimitsMax{}; // 0x30
        FVector AngularTarget{}; // 0x3C

        // Functions.
    };


}
