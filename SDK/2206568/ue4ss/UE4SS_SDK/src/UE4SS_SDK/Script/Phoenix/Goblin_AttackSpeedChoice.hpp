#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilitySpeedChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGoblin_AttackSpeedChoice : public WSDK::UNPC_MobilitySpeedChoice
    {
    public:
        // Properties.
        float SplitDistance{}; // 0x28
        float ChangeTime{}; // 0x2C
        float CloserSpeed{}; // 0x30
        float FurtherSpeed{}; // 0x34
        float RetreatDistance{}; // 0x38
        float RetreatTimeSinceAttack{}; // 0x3C
        float RetreatSpeed{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
