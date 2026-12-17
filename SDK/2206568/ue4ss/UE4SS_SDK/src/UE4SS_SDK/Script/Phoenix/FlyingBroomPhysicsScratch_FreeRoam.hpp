#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlyingBroomPhysicsScratch.hpp>

namespace WSDK
{
    class UFlyingBroomPhysics_FreeRoam;
    class UFlyingBroomStats;

    // Super Size: 0x30
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomPhysicsScratch_FreeRoam : public WSDK::UFlyingBroomPhysicsScratch
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x30
        UFlyingBroomPhysics_FreeRoam* PhysicsData{}; // 0x50
        UFlyingBroomStats* StatsData{}; // 0x58
        uint8 padding_2[0xD8]{}; // 0x60

        // Functions.
    };


}
