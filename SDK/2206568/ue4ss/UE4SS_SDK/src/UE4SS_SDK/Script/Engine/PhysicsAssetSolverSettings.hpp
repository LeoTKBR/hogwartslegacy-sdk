#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPhysicsAssetSolverSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FPhysicsAssetSolverSettings& operator=(const FPhysicsAssetSolverSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 PositionIterations{}; // 0x0
        int32 VelocityIterations{}; // 0x4
        int32 ProjectionIterations{}; // 0x8
        float CullDistance{}; // 0xC
        float MaxDepenetrationVelocity{}; // 0x10
        float FixedTimeStep{}; // 0x14

        // Functions.
    };


}
