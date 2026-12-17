#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationDirect : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        FRawDistributionVector Location{}; // 0x30
        FRawDistributionVector LocationOffset{}; // 0x78
        FRawDistributionVector ScaleFactor{}; // 0xC0
        FRawDistributionVector Direction{}; // 0x108

        // Functions.
    };


}
