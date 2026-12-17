#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleRotationRateBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleMeshRotationRateMultiplyLife : public WSDK::UParticleModuleRotationRateBase
    {
    public:
        // Properties.
        FRawDistributionVector LifeMultiplier{}; // 0x30

        // Functions.
    };


}
