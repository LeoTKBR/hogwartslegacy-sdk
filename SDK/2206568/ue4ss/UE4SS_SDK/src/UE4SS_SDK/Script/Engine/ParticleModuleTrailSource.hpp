#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleSourceSelectionMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ETrail2SourceMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTrailBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleTrailSource : public WSDK::UParticleModuleTrailBase
    {
    public:
        // Properties.
        TEnumAsByte<ETrail2SourceMethod> SourceMethod{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName SourceName{}; // 0x34
        uint8 padding_2[0x4]{}; // 0x3C
        FRawDistributionFloat SourceStrength{}; // 0x40
        uint8 bLockSourceStength : 1{}; // 0x70 (0x1)
        uint8 padding_3 : 1{}; // 0x70 (0x2)
        uint8 padding_4 : 1{}; // 0x70 (0x4)
        uint8 padding_5 : 1{}; // 0x70 (0x8)
        uint8 padding_6 : 1{}; // 0x70 (0x10)
        uint8 padding_7 : 1{}; // 0x70 (0x20)
        uint8 padding_8 : 1{}; // 0x70 (0x40)
        uint8 padding_9 : 1{}; // 0x70 (0x80)
        uint8 padding_10[0x3]{}; // 0x71
        int32 SourceOffsetCount{}; // 0x74
        TArray<FVector> SourceOffsetDefaults{}; // 0x78
        TEnumAsByte<EParticleSourceSelectionMethod> SelectionMethod{}; // 0x88
        uint8 padding_11[0x3]{}; // 0x89
        uint8 bInheritRotation : 1{}; // 0x8C (0x1)
        uint8 bInheritVelocity : 1{}; // 0x8C (0x2)
        uint8 padding_12 : 1{}; // 0x8C (0x4)
        uint8 padding_13 : 1{}; // 0x8C (0x8)
        uint8 padding_14 : 1{}; // 0x8C (0x10)
        uint8 padding_15 : 1{}; // 0x8C (0x20)
        uint8 padding_16 : 1{}; // 0x8C (0x40)
        uint8 padding_17 : 1{}; // 0x8C (0x80)
        uint8 padding_18[0x3]{}; // 0x8D
        float InheritVelocityScale{}; // 0x90
        uint8 padding_19[0x4]{}; // 0x94

        // Functions.
    };


}
