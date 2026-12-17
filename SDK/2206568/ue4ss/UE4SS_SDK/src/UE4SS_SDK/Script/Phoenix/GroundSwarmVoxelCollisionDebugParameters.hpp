#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SimpleTopologyVoxelArrayDebug.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroundSwarmVoxelCollisionDebugParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FGroundSwarmVoxelCollisionDebugParameters& operator=(const FGroundSwarmVoxelCollisionDebugParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bShowVoxels{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FSimpleTopologyVoxelArrayDebug ShowVoxels{}; // 0x4
        bool bShowCollisions{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float TimeFactor{}; // 0x14
        float ShowPreCacheLandingsTime{}; // 0x18
        int32 StartCollisionInstance{}; // 0x1C
        bool bLockCollisionInstance{}; // 0x20
        uint8 padding_3[0x3]{}; // 0x21
        int32 StopTimeCollisionCount{}; // 0x24
        float CollisionTimeFilter{}; // 0x28
        bool bSlowTimeOnCollisions{}; // 0x2C
        uint8 padding_4[0x3]{}; // 0x2D
        float ForceLinesReset{}; // 0x30

        // Functions.
    };


}
