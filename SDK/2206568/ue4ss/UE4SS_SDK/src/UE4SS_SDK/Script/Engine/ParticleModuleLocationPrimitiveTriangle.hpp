#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationPrimitiveTriangle : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        FRawDistributionVector StartOffset{}; // 0x30
        FRawDistributionFloat Height{}; // 0x78
        FRawDistributionFloat Angle{}; // 0xA8
        FRawDistributionFloat Thickness{}; // 0xD8

        // Functions.
    };


}
