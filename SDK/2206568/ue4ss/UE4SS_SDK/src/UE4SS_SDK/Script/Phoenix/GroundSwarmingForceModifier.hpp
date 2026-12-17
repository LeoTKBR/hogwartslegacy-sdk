#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingForceModifierType.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingFocus.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGroundSwarmingForceModifier
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FGroundSwarmingForceModifier& operator=(const FGroundSwarmingForceModifier& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGroundSwarmingForceModifierType Type{}; // 0x0
        uint8 padding_1[0xF]{}; // 0x1
        FGroundSwarmingFocus Origin{}; // 0x10
        float InnerRadius{}; // 0xB0
        float InnerMultiplier{}; // 0xB4
        float OuterRadius{}; // 0xB8
        float OuterMultiplier{}; // 0xBC
        bool bUseXYDistance{}; // 0xC0
        bool bEnabled{}; // 0xC1
        uint8 padding_2[0xE]{}; // 0xC2

        // Functions.
    };


}
