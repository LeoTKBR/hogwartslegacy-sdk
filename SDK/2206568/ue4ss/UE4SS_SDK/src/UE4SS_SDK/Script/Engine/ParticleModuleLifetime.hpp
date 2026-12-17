#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLifetimeBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLifetime : public WSDK::UParticleModuleLifetimeBase
    {
    public:
        // Properties.
        FRawDistributionFloat LifeTime{}; // 0x30

        // Functions.
    };


}
