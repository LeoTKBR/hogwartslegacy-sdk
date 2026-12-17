#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimationBudgetAllocatorParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAnimationBudgetAllocatorParameters& operator=(const FAnimationBudgetAllocatorParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BudgetInMs{}; // 0x0
        float MinQuality{}; // 0x4
        int32 MaxTickRate{}; // 0x8
        float WorkUnitSmoothingSpeed{}; // 0xC
        float AlwaysTickFalloffAggression{}; // 0x10
        float InterpolationFalloffAggression{}; // 0x14
        int32 InterpolationMaxRate{}; // 0x18
        int32 MaxInterpolatedComponents{}; // 0x1C
        float InterpolationTickMultiplier{}; // 0x20
        float InitialEstimatedWorkUnitTimeMs{}; // 0x24
        int32 MaxTickedOffsreenComponents{}; // 0x28
        int32 StateChangeThrottleInFrames{}; // 0x2C
        float BudgetFactorBeforeReducedWork{}; // 0x30
        float BudgetFactorBeforeReducedWorkEpsilon{}; // 0x34
        float BudgetPressureSmoothingSpeed{}; // 0x38
        int32 ReducedWorkThrottleMinInFrames{}; // 0x3C
        int32 ReducedWorkThrottleMaxInFrames{}; // 0x40
        float BudgetFactorBeforeAggressiveReducedWork{}; // 0x44
        int32 ReducedWorkThrottleMaxPerFrame{}; // 0x48
        float BudgetPressureBeforeEmergencyReducedWork{}; // 0x4C

        // Functions.
    };


}
