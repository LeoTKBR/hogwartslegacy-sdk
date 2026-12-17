#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ELocationEmitterSelectionMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationBase.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationEmitter : public WSDK::UParticleModuleLocationBase
    {
    public:
        // Properties.
        FName EmitterName{}; // 0x30
        TEnumAsByte<ELocationEmitterSelectionMethod> SelectionMethod{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        uint8 InheritSourceVelocity : 1{}; // 0x3C (0x1)
        uint8 padding_2 : 1{}; // 0x3C (0x2)
        uint8 padding_3 : 1{}; // 0x3C (0x4)
        uint8 padding_4 : 1{}; // 0x3C (0x8)
        uint8 padding_5 : 1{}; // 0x3C (0x10)
        uint8 padding_6 : 1{}; // 0x3C (0x20)
        uint8 padding_7 : 1{}; // 0x3C (0x40)
        uint8 padding_8 : 1{}; // 0x3C (0x80)
        uint8 padding_9[0x3]{}; // 0x3D
        float InheritSourceVelocityScale{}; // 0x40
        uint8 bInheritSourceRotation : 1{}; // 0x44 (0x1)
        uint8 padding_10 : 1{}; // 0x44 (0x2)
        uint8 padding_11 : 1{}; // 0x44 (0x4)
        uint8 padding_12 : 1{}; // 0x44 (0x8)
        uint8 padding_13 : 1{}; // 0x44 (0x10)
        uint8 padding_14 : 1{}; // 0x44 (0x20)
        uint8 padding_15 : 1{}; // 0x44 (0x40)
        uint8 padding_16 : 1{}; // 0x44 (0x80)
        uint8 padding_17[0x3]{}; // 0x45
        float InheritSourceRotationScale{}; // 0x48
        uint8 padding_18[0x4]{}; // 0x4C

        // Functions.
    };


}
