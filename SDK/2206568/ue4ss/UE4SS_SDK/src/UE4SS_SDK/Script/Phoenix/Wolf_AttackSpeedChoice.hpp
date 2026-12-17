#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilitySpeedChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UWolf_AttackSpeedChoice : public WSDK::UNPC_MobilitySpeedChoice
    {
    public:
        // Properties.
        float CloseSpeed{}; // 0x28
        float SplitDistance{}; // 0x2C
        float FarSpeed{}; // 0x30
        float RetreatDistance{}; // 0x34
        float RetreatSpeed{}; // 0x38
        float RetreatTime{}; // 0x3C
        float ChangeTime{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
