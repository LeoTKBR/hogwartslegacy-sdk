#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingControlComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingForceModifier.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGroundSwarmingExternalForceModifierComponent : public WSDK::UGroundSwarmingControlComponent
    {
    public:
        // Properties.
        FGroundSwarmingForceModifier ForceModifier{}; // 0x220

        // Functions.
    };


}
