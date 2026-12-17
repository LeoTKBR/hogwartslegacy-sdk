#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API APhysicsVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        float TerminalVelocity{}; // 0x280
        int32 Priority{}; // 0x284
        float FluidFriction{}; // 0x288
        uint8 bWaterVolume : 1{}; // 0x28C (0x1)
        uint8 bPhysicsOnContact : 1{}; // 0x28C (0x2)
        uint8 padding_1[0x3]{}; // 0x28D

        // Functions.
    };


}
