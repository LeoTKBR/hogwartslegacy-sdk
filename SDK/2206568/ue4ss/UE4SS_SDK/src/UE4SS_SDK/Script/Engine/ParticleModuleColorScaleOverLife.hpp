#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleColorBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleColorScaleOverLife : public WSDK::UParticleModuleColorBase
    {
    public:
        // Properties.
        FRawDistributionVector ColorScaleOverLife{}; // 0x30
        FRawDistributionFloat AlphaScaleOverLife{}; // 0x78
        uint8 bEmitterTime : 1{}; // 0xA8 (0x1)
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
