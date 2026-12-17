#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UFlyingBroomPhysics;
    class UFlyingBroomPhysicsScratch;
    class UFlyingBroomStats;

    // Super Size: 0x158
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomMovementComponent : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        int32 MaxSimulationIterations{}; // 0x158
        float MaxSimulationTimeStep{}; // 0x15C
        UFlyingBroomPhysics* FlyingBroomPhysics{}; // 0x160
        UFlyingBroomStats* FlyingBroomStats{}; // 0x168
        bool bClearAccumulatedForces{}; // 0x170
        uint8 padding_1[0x7]{}; // 0x171
        TArray<UFlyingBroomPhysics*> FlyingBroomPhysicsStack{}; // 0x178
        UFlyingBroomPhysicsScratch* FlyingBroomPhysicsScratch{}; // 0x188
        uint8 padding_2[0x198]{}; // 0x190

        // Functions.
    };


}
