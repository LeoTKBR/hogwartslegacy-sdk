#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EOrbitChainMode.hpp>
#include <UE4SS_SDK/Script/Engine/OrbitOptions.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleOrbitBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleOrbit : public WSDK::UParticleModuleOrbitBase
    {
    public:
        // Properties.
        TEnumAsByte<EOrbitChainMode> ChainMode{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        FRawDistributionVector OffsetAmount{}; // 0x40
        FOrbitOptions OffsetOptions{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C
        FRawDistributionVector RotationAmount{}; // 0x90
        FOrbitOptions RotationOptions{}; // 0xD8
        uint8 padding_3[0x4]{}; // 0xDC
        FRawDistributionVector RotationRateAmount{}; // 0xE0
        FOrbitOptions RotationRateOptions{}; // 0x128
        uint8 padding_4[0x4]{}; // 0x12C

        // Functions.
    };


}
