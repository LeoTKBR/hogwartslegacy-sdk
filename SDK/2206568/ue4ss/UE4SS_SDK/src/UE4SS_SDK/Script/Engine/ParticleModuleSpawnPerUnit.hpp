#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleSpawnBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleSpawnPerUnit : public WSDK::UParticleModuleSpawnBase
    {
    public:
        // Properties.
        float UnitScalar{}; // 0x38
        float MovementTolerance{}; // 0x3C
        FRawDistributionFloat SpawnPerUnit{}; // 0x40
        float MaxFrameDistance{}; // 0x70
        uint8 bIgnoreSpawnRateWhenMoving : 1{}; // 0x74 (0x1)
        uint8 bIgnoreMovementAlongX : 1{}; // 0x74 (0x2)
        uint8 bIgnoreMovementAlongY : 1{}; // 0x74 (0x4)
        uint8 bIgnoreMovementAlongZ : 1{}; // 0x74 (0x8)
        uint8 padding_1[0x3]{}; // 0x75

        // Functions.
    };


}
