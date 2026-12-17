#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAttractorBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAttractorPoint : public WSDK::UParticleModuleAttractorBase
    {
    public:
        // Properties.
        FRawDistributionVector Position{}; // 0x30
        FRawDistributionFloat Range{}; // 0x78
        FRawDistributionFloat Strength{}; // 0xA8
        uint8 StrengthByDistance : 1{}; // 0xD8 (0x1)
        uint8 bAffectBaseVelocity : 1{}; // 0xD8 (0x2)
        uint8 bOverrideVelocity : 1{}; // 0xD8 (0x4)
        uint8 bUseWorldSpacePosition : 1{}; // 0xD8 (0x8)
        uint8 Positive_X : 1{}; // 0xD8 (0x10)
        uint8 Positive_Y : 1{}; // 0xD8 (0x20)
        uint8 Positive_Z : 1{}; // 0xD8 (0x40)
        uint8 Negative_X : 1{}; // 0xD8 (0x80)
        uint8 Negative_Y : 1{}; // 0xD9 (0x1)
        uint8 Negative_Z : 1{}; // 0xD9 (0x2)
        uint8 padding_1[0x6]{}; // 0xDA

        // Functions.
    };


}
