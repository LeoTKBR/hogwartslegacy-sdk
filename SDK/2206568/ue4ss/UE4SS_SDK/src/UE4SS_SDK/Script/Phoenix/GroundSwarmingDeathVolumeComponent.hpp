#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingControlComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingDeathVolume.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x330 (unaligned: 0x330, alignment: 0x10)
    class RC_UE4SS_SDK_API UGroundSwarmingDeathVolumeComponent : public WSDK::UGroundSwarmingControlComponent
    {
    public:
        // Properties.
        FGroundSwarmingDeathVolume DeathVolume{}; // 0x220

        // Functions.
    };


}
