#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationPrimitiveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationPrimitiveSphere : public WSDK::UParticleModuleLocationPrimitiveBase
    {
    public:
        // Properties.
        FRawDistributionFloat StartRadius{}; // 0xB0

        // Functions.
    };


}
