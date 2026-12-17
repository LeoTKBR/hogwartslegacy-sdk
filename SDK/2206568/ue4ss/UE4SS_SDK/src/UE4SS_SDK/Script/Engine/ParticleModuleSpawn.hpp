#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleBurstMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleBurst.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleSpawnBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleSpawn : public WSDK::UParticleModuleSpawnBase
    {
    public:
        // Properties.
        FRawDistributionFloat Rate{}; // 0x38
        FRawDistributionFloat RateScale{}; // 0x68
        TEnumAsByte<EParticleBurstMethod> ParticleBurstMethod{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99
        TArray<FParticleBurst> BurstList{}; // 0xA0
        FRawDistributionFloat BurstScale{}; // 0xB0
        uint8 bApplyGlobalSpawnRateScale : 1{}; // 0xE0 (0x1)
        uint8 padding_2[0x7]{}; // 0xE1

        // Functions.
    };


}
