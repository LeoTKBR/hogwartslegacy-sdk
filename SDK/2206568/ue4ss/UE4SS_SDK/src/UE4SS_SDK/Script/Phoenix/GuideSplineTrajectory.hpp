#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FGuideSplineTrajectory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FGuideSplineTrajectory& operator=(const FGuideSplineTrajectory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TargetPositionSpeed{}; // 0x0
        float SimDT{}; // 0x4
        float TargetHalfLife{}; // 0x8
        float TrajectoryHalfLife{}; // 0xC
        float TrajectoryDampingFactor{}; // 0x10
        float TrajectorySpeed{}; // 0x14
        float TrajectorySpeedInitialAccelerationHalfLife{}; // 0x18
        float TrajectorySpeedFinalDecelerationHalfLife{}; // 0x1C
        float StartingBurstTime{}; // 0x20
        float StartingBurstTrajectorySpeed{}; // 0x24
        float ResimulationMergeDistanceThreshold{}; // 0x28
        uint8 padding_1[0xAC]{}; // 0x2C

        // Functions.
    };


}
