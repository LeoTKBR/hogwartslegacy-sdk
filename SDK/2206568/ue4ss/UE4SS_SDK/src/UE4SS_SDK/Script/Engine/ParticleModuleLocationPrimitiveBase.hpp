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
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationPrimitiveBase : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        uint8 Positive_X : 1{}; // 0x30 (0x1)
        uint8 Positive_Y : 1{}; // 0x30 (0x2)
        uint8 Positive_Z : 1{}; // 0x30 (0x4)
        uint8 Negative_X : 1{}; // 0x30 (0x8)
        uint8 Negative_Y : 1{}; // 0x30 (0x10)
        uint8 Negative_Z : 1{}; // 0x30 (0x20)
        uint8 SurfaceOnly : 1{}; // 0x30 (0x40)
        uint8 Velocity : 1{}; // 0x30 (0x80)
        uint8 padding_1[0x7]{}; // 0x31
        FRawDistributionFloat VelocityScale{}; // 0x38
        FRawDistributionVector StartLocation{}; // 0x68

        // Functions.
    };


}
