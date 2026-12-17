#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVectorFieldBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    class UDistributionFloat;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVectorFieldScaleOverLife : public WSDK::UParticleModuleVectorFieldBase
    {
    public:
        // Properties.
        UDistributionFloat* VectorFieldScaleOverLife{}; // 0x30
        FRawDistributionFloat VectorFieldScaleOverLifeRaw{}; // 0x38

        // Functions.
    };


}
