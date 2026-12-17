#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroundSwarmVoxelCollisionParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FGroundSwarmVoxelCollisionParameters& operator=(const FGroundSwarmVoxelCollisionParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InitialGroundScanHeight{}; // 0x0
        int32 PreCacheMaxCollisionsFrame{}; // 0x4
        float Radius{}; // 0x8
        float SurfaceOffset{}; // 0xC
        float MaxTimeStep{}; // 0x10
        float Elasticity{}; // 0x14
        float ElasticityVariancePercent{}; // 0x18
        float StickyThreshold{}; // 0x1C
        float BounceNoiseAmountDegrees{}; // 0x20
        float FreefallTimeout{}; // 0x24
        float DeadRecycleDelayMin{}; // 0x28
        float DeadRecycleDelayMax{}; // 0x2C
        float RespawnVelocityVariance{}; // 0x30

        // Functions.
    };


}
