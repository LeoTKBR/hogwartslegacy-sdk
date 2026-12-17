#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Beam2SourceTargetMethod.hpp>
#include <UE4SS_SDK/Script/Engine/Beam2SourceTargetTangentMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleBeamBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleBeamTarget : public WSDK::UParticleModuleBeamBase
    {
    public:
        // Properties.
        TEnumAsByte<Beam2SourceTargetMethod> TargetMethod{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName TargetName{}; // 0x34
        uint8 padding_2[0x4]{}; // 0x3C
        FRawDistributionVector Target{}; // 0x40
        uint8 bTargetAbsolute : 1{}; // 0x88 (0x1)
        uint8 bLockTarget : 1{}; // 0x88 (0x2)
        uint8 padding_3 : 1{}; // 0x88 (0x4)
        uint8 padding_4 : 1{}; // 0x88 (0x8)
        uint8 padding_5 : 1{}; // 0x88 (0x10)
        uint8 padding_6 : 1{}; // 0x88 (0x20)
        uint8 padding_7 : 1{}; // 0x88 (0x40)
        uint8 padding_8 : 1{}; // 0x88 (0x80)
        uint8 padding_9[0x3]{}; // 0x89
        TEnumAsByte<Beam2SourceTargetTangentMethod> TargetTangentMethod{}; // 0x8C
        uint8 padding_10[0x3]{}; // 0x8D
        FRawDistributionVector TargetTangent{}; // 0x90
        uint8 bLockTargetTangent : 1{}; // 0xD8 (0x1)
        uint8 padding_11 : 1{}; // 0xD8 (0x2)
        uint8 padding_12 : 1{}; // 0xD8 (0x4)
        uint8 padding_13 : 1{}; // 0xD8 (0x8)
        uint8 padding_14 : 1{}; // 0xD8 (0x10)
        uint8 padding_15 : 1{}; // 0xD8 (0x20)
        uint8 padding_16 : 1{}; // 0xD8 (0x40)
        uint8 padding_17 : 1{}; // 0xD8 (0x80)
        uint8 padding_18[0x7]{}; // 0xD9
        FRawDistributionFloat TargetStrength{}; // 0xE0
        uint8 bLockTargetStength : 1{}; // 0x110 (0x1)
        uint8 padding_19 : 1{}; // 0x110 (0x2)
        uint8 padding_20 : 1{}; // 0x110 (0x4)
        uint8 padding_21 : 1{}; // 0x110 (0x8)
        uint8 padding_22 : 1{}; // 0x110 (0x10)
        uint8 padding_23 : 1{}; // 0x110 (0x20)
        uint8 padding_24 : 1{}; // 0x110 (0x40)
        uint8 padding_25 : 1{}; // 0x110 (0x80)
        uint8 padding_26[0x3]{}; // 0x111
        float LockRadius{}; // 0x114
        uint8 padding_27[0x8]{}; // 0x118

        // Functions.
    };


}
