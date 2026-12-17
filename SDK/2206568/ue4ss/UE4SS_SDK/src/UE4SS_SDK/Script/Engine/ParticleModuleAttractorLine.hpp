#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAttractorBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAttractorLine : public WSDK::UParticleModuleAttractorBase
    {
    public:
        // Properties.
        FVector EndPoint0{}; // 0x30
        FVector EndPoint1{}; // 0x3C
        FRawDistributionFloat Range{}; // 0x48
        FRawDistributionFloat Strength{}; // 0x78

        // Functions.
    };


}
