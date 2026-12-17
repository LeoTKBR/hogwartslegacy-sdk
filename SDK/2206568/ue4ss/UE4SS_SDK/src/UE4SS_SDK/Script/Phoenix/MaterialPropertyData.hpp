#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectPropertyType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UMaterialInterface;
    class UMultiFX2_Base;
    class UPhysicalMaterial;

    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialPropertyData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        EObjectPropertyType ObjectPropertyType{}; // 0x30
        uint8 bWaterproof : 1{}; // 0x31 (0x1)
        uint8 bImmuneToFireDamage : 1{}; // 0x31 (0x2)
        uint8 bDamagableWhenCharred : 1{}; // 0x31 (0x4)
        uint8 bDestroyWhenCharred : 1{}; // 0x31 (0x8)
        uint8 bOnlyBurnWhenCriticalHealth : 1{}; // 0x31 (0x10)
        uint8 bOverlayBurn : 1{}; // 0x31 (0x20)
        uint8 bFreezable : 1{}; // 0x31 (0x40)
        uint8 bDamagableWhenFrozen : 1{}; // 0x31 (0x80)
        uint8 padding_1[0x6]{}; // 0x32
        UAkAudioEvent* PieceHitSfx{}; // 0x38
        TArray<UMultiFX2_Base*> WetFX2{}; // 0x40
        float FireDamagePerSecond{}; // 0x50
        float BurnRate{}; // 0x54
        float CharacterDurationScale{}; // 0x58
        float BurnRingWidth{}; // 0x5C
        float FireJumpDistance{}; // 0x60
        float CharredPercent{}; // 0x64
        UMaterialInterface* BurnMaterial{}; // 0x68
        UMaterialInterface* CharredMaterial{}; // 0x70
        float CharredDamageMultiplier{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x7C
        TArray<UMultiFX2_Base*> FireFX2{}; // 0x80
        float FireParticleSpawnRateScale{}; // 0x90
        uint8 padding_3[0x4]{}; // 0x94
        UPhysicalMaterial* IcePhysicalMaterial{}; // 0x98
        float FrozenDamageMultiplier{}; // 0xA0
        uint8 padding_4[0x4]{}; // 0xA4
        UAkAudioEvent* FastSfx{}; // 0xA8
        float bDestroyWhenCharredDelay{}; // 0xB0
        uint8 padding_5[0x4]{}; // 0xB4

        // Functions.
    };


}
