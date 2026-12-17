#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleSizeBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleSizeMultiplyLife : public WSDK::UParticleModuleSizeBase
    {
    public:
        // Properties.
        FRawDistributionVector LifeMultiplier{}; // 0x30
        uint8 MultiplyX : 1{}; // 0x78 (0x1)
        uint8 MultiplyY : 1{}; // 0x78 (0x2)
        uint8 MultiplyZ : 1{}; // 0x78 (0x4)
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
