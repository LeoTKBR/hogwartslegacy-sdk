#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmSimulationFollowInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingDeathVolumes.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingExternalForces.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingFocus.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingForceModifiers.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGroundSwarmExternals
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FGroundSwarmExternals& operator=(const FGroundSwarmExternals& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGroundSwarmingFocus Follow{}; // 0x0
        FGroundSwarmingExternalForces ExternalForces{}; // 0xA0
        FGroundSwarmingForceModifiers ForceModifiers{}; // 0xB0
        FGroundSwarmingDeathVolumes DeathVolumes{}; // 0xC0
        FGroundSwarmSimulationFollowInfo FollowInfo{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
