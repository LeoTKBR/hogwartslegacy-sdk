#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAttractorBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    class UDistributionFloat;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAttractorPointGravity : public WSDK::UParticleModuleAttractorBase
    {
    public:
        // Properties.
        FVector Position{}; // 0x30
        float Radius{}; // 0x3C
        UDistributionFloat* Strength{}; // 0x40
        FRawDistributionFloat StrengthRaw{}; // 0x48

        // Functions.
    };


}
