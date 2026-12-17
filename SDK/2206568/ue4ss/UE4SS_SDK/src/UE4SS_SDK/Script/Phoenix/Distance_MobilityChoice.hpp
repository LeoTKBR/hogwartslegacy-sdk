#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistance_MobilityChoice : public WSDK::UNPC_MobilityChoice
    {
    public:
        // Properties.
        float AttackDistMin{}; // 0x28
        float AttackDistMax{}; // 0x2C
        float PressureDistMin{}; // 0x30
        float PressureDistMax{}; // 0x34
        float FarDistMin{}; // 0x38
        float FarDistMax{}; // 0x3C

        // Functions.
    };


}
