#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationWorldOffset.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationWorldOffset_Seeded : public WSDK::UParticleModuleLocationWorldOffset
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0x80

        // Functions.
    };


}
