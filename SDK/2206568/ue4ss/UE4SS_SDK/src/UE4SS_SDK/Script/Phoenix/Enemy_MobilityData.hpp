#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityModeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_MobilityAbilityData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_MobilityMovementData.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_MobilityData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FEnemy_MobilityData& operator=(const FEnemy_MobilityData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SpeedMin{}; // 0x0
        float SpeedMax{}; // 0x4
        float MoveDistThreshold{}; // 0x8
        FEnemy_MobilityMovementData Movement{}; // 0xC
        TEnumAsByte<EMobilityModeState::Type> MobilityModeState{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        FEnemy_MobilityAbilityData AbilityData{}; // 0x20

        // Functions.
    };


}
