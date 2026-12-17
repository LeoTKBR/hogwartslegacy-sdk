#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CylinderHeightAxis.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationPrimitiveBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationPrimitiveCylinder : public WSDK::UParticleModuleLocationPrimitiveBase
    {
    public:
        // Properties.
        uint8 RadialVelocity : 1{}; // 0xB0 (0x1)
        uint8 padding_1 : 1{}; // 0xB0 (0x2)
        uint8 padding_2 : 1{}; // 0xB0 (0x4)
        uint8 padding_3 : 1{}; // 0xB0 (0x8)
        uint8 padding_4 : 1{}; // 0xB0 (0x10)
        uint8 padding_5 : 1{}; // 0xB0 (0x20)
        uint8 padding_6 : 1{}; // 0xB0 (0x40)
        uint8 padding_7 : 1{}; // 0xB0 (0x80)
        uint8 padding_8[0x7]{}; // 0xB1
        FRawDistributionFloat StartRadius{}; // 0xB8
        FRawDistributionFloat StartHeight{}; // 0xE8
        TEnumAsByte<CylinderHeightAxis> HeightAxis{}; // 0x118
        uint8 padding_9[0x7]{}; // 0x119

        // Functions.
    };


}
