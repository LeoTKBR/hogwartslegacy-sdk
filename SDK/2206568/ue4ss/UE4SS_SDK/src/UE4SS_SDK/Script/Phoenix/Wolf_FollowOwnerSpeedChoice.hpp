#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilitySpeedChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UWolf_FollowOwnerSpeedChoice : public WSDK::UNPC_MobilitySpeedChoice
    {
    public:
        // Properties.
        float DistanceFromOwnerTrotThreshold{}; // 0x28
        float UpdateTimeDelta{}; // 0x2C
        float UpdateTimeDeltaRandomNudge{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
