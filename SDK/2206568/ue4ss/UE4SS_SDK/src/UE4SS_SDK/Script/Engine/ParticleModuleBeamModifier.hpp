#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BeamModifierOptions.hpp>
#include <UE4SS_SDK/Script/Engine/BeamModifierType.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleBeamBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleBeamModifier : public WSDK::UParticleModuleBeamBase
    {
    public:
        // Properties.
        TEnumAsByte<BeamModifierType> ModifierType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FBeamModifierOptions PositionOptions{}; // 0x34
        FRawDistributionVector Position{}; // 0x38
        FBeamModifierOptions TangentOptions{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84
        FRawDistributionVector Tangent{}; // 0x88
        uint8 bAbsoluteTangent : 1{}; // 0xD0 (0x1)
        uint8 padding_3 : 1{}; // 0xD0 (0x2)
        uint8 padding_4 : 1{}; // 0xD0 (0x4)
        uint8 padding_5 : 1{}; // 0xD0 (0x8)
        uint8 padding_6 : 1{}; // 0xD0 (0x10)
        uint8 padding_7 : 1{}; // 0xD0 (0x20)
        uint8 padding_8 : 1{}; // 0xD0 (0x40)
        uint8 padding_9 : 1{}; // 0xD0 (0x80)
        uint8 padding_10[0x3]{}; // 0xD1
        FBeamModifierOptions StrengthOptions{}; // 0xD4
        FRawDistributionFloat Strength{}; // 0xD8

        // Functions.
    };


}
