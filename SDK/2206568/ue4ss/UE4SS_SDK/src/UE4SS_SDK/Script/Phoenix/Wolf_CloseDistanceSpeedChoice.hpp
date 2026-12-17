#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilitySpeedChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWolf_CloseDistanceSpeedChoice : public WSDK::UNPC_MobilitySpeedChoice
    {
    public:
        // Properties.
        float CloseDistance{}; // 0x28
        float MiddleDistance{}; // 0x2C
        float CloseSpeed{}; // 0x30
        float MiddleSpeed{}; // 0x34
        float FarSpeed{}; // 0x38
        float UpdateTime{}; // 0x3C

        // Functions.
    };


}
