#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilitySpeedChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWolf_DistanceSpeedChoice : public WSDK::UNPC_MobilitySpeedChoice
    {
    public:
        // Properties.
        float DistanceFromTargetTrotThreshold{}; // 0x28
        float DistanceFromPathGoalTrotThreshold{}; // 0x2C
        float DistanceFromPathGoalToTargetTrotThreshold{}; // 0x30
        float UpdateTimeDelta{}; // 0x34
        float UpdateTimeDeltaRandomNudge{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
