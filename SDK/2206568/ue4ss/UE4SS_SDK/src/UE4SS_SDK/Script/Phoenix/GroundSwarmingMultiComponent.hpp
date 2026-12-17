#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingControlComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingDeathVolume.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingExternalForce.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingForceModifier.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGroundSwarmingMultiComponent : public WSDK::UGroundSwarmingControlComponent
    {
    public:
        // Properties.
        FGroundSwarmingExternalForce ExternalForce{}; // 0x220
        FGroundSwarmingForceModifier ForceModifier{}; // 0x2F0
        FGroundSwarmingDeathVolume DeathVolume{}; // 0x3C0
        bool bUseExternalForce{}; // 0x4D0
        bool bUseForceModifier{}; // 0x4D1
        bool bUseDeathVolume{}; // 0x4D2
        uint8 padding_1[0xD]{}; // 0x4D3

        // Functions.
    };


}
