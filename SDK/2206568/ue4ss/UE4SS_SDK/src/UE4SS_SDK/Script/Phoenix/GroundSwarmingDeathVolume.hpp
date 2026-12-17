#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingKillEventType.hpp>
#include <UE4SS_SDK/Script/Phoenix/GroundSwarmingFocus.hpp>
#include <UE4SS_SDK/Script/Phoenix/SwarmMemberDesiredDeathState.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x10)
    struct RC_UE4SS_SDK_API FGroundSwarmingDeathVolume
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FGroundSwarmingDeathVolume& operator=(const FGroundSwarmingDeathVolume& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGroundSwarmingFocus Origin{}; // 0x0
        FVector HalfExtent{}; // 0xA0
        EGroundSwarmingKillEventType KillEvent{}; // 0xAC
        uint8 padding_1[0x3]{}; // 0xAD
        FSwarmMemberDesiredDeathState DesiredDeathState{}; // 0xB0
        bool bAutoBounds{}; // 0xE4
        uint8 padding_2[0x3]{}; // 0xE5
        float AutoBoundsScaleXY{}; // 0xE8
        bool bTestXYOnly{}; // 0xEC
        bool bEnabled{}; // 0xED
        uint8 padding_3[0x2]{}; // 0xEE
        FBox AABB{}; // 0xF0
        uint8 padding_4[0x4]{}; // 0x10C

        // Functions.
    };


}
