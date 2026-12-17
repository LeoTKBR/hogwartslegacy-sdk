#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocation : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        FRawDistributionVector StartLocation{}; // 0x30
        float DistributeOverNPoints{}; // 0x78
        float DistributeThreshold{}; // 0x7C

        // Functions.
    };


}
