#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAttractorParticleSelectionMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAttractorBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAttractorParticle : public WSDK::UParticleModuleAttractorBase
    {
    public:
        // Properties.
        FName EmitterName{}; // 0x30
        FRawDistributionFloat Range{}; // 0x38
        uint8 bStrengthByDistance : 1{}; // 0x68 (0x1)
        uint8 padding_1 : 1{}; // 0x68 (0x2)
        uint8 padding_2 : 1{}; // 0x68 (0x4)
        uint8 padding_3 : 1{}; // 0x68 (0x8)
        uint8 padding_4 : 1{}; // 0x68 (0x10)
        uint8 padding_5 : 1{}; // 0x68 (0x20)
        uint8 padding_6 : 1{}; // 0x68 (0x40)
        uint8 padding_7 : 1{}; // 0x68 (0x80)
        uint8 padding_8[0x7]{}; // 0x69
        FRawDistributionFloat Strength{}; // 0x70
        uint8 bAffectBaseVelocity : 1{}; // 0xA0 (0x1)
        uint8 padding_9 : 1{}; // 0xA0 (0x2)
        uint8 padding_10 : 1{}; // 0xA0 (0x4)
        uint8 padding_11 : 1{}; // 0xA0 (0x8)
        uint8 padding_12 : 1{}; // 0xA0 (0x10)
        uint8 padding_13 : 1{}; // 0xA0 (0x20)
        uint8 padding_14 : 1{}; // 0xA0 (0x40)
        uint8 padding_15 : 1{}; // 0xA0 (0x80)
        uint8 padding_16[0x3]{}; // 0xA1
        TEnumAsByte<EAttractorParticleSelectionMethod> SelectionMethod{}; // 0xA4
        uint8 padding_17[0x3]{}; // 0xA5
        uint8 bRenewSource : 1{}; // 0xA8 (0x1)
        uint8 bInheritSourceVel : 1{}; // 0xA8 (0x2)
        uint8 padding_18 : 1{}; // 0xA8 (0x4)
        uint8 padding_19 : 1{}; // 0xA8 (0x8)
        uint8 padding_20 : 1{}; // 0xA8 (0x10)
        uint8 padding_21 : 1{}; // 0xA8 (0x20)
        uint8 padding_22 : 1{}; // 0xA8 (0x40)
        uint8 padding_23 : 1{}; // 0xA8 (0x80)
        uint8 padding_24[0x3]{}; // 0xA9
        int32 LastSelIndex{}; // 0xAC

        // Functions.
    };


}
