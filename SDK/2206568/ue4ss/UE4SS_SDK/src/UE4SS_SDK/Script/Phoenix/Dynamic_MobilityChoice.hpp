#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Mobility.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityChoice.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamic_MobilityChoice : public WSDK::UNPC_MobilityChoice
    {
    public:
        // Properties.
        float StrafeMinDistToDest{}; // 0x28
        float StrafeMinDistToTarget{}; // 0x2C
        float StrafeMaxAngleToDest{}; // 0x30
        float StrafeIgnoreAngleDist{}; // 0x34
        float SprintMinDist{}; // 0x38
        float SprintDistStart{}; // 0x3C
        float SprintDistStop{}; // 0x40
        float StartChangeInterval{}; // 0x44
        float ChangeInterval{}; // 0x48
        ENPC_Mobility DebugMobility{}; // 0x4C
        uint8 padding_1[0x53]{}; // 0x4D

        // Functions.
    };


}
