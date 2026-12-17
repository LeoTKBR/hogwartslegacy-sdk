#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectPropertyType.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UMaterialInterface;
    class UPhysicalMaterial;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPropertyOverrideData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMaterialPropertyOverrideData& operator=(const FMaterialPropertyOverrideData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOverrideObjectPropertyType{}; // 0x0
        EObjectPropertyType ObjectPropertyType{}; // 0x1
        bool bOverrideWaterproof{}; // 0x2
        uint8 bWaterproof : 1{}; // 0x3 (0x1)
        uint8 padding_1 : 1{}; // 0x3 (0x2)
        uint8 padding_2 : 1{}; // 0x3 (0x4)
        uint8 padding_3 : 1{}; // 0x3 (0x8)
        uint8 padding_4 : 1{}; // 0x3 (0x10)
        uint8 padding_5 : 1{}; // 0x3 (0x20)
        uint8 padding_6 : 1{}; // 0x3 (0x40)
        uint8 padding_7 : 1{}; // 0x3 (0x80)
        bool bOverrideImmuneToFireDamage{}; // 0x4
        uint8 bImmuneToFireDamage : 1{}; // 0x5 (0x1)
        uint8 padding_8 : 1{}; // 0x5 (0x2)
        uint8 padding_9 : 1{}; // 0x5 (0x4)
        uint8 padding_10 : 1{}; // 0x5 (0x8)
        uint8 padding_11 : 1{}; // 0x5 (0x10)
        uint8 padding_12 : 1{}; // 0x5 (0x20)
        uint8 padding_13 : 1{}; // 0x5 (0x40)
        uint8 padding_14 : 1{}; // 0x5 (0x80)
        bool bOverrideDamagableWhenCharred{}; // 0x6
        uint8 bDamagableWhenCharred : 1{}; // 0x7 (0x1)
        uint8 padding_15 : 1{}; // 0x7 (0x2)
        uint8 padding_16 : 1{}; // 0x7 (0x4)
        uint8 padding_17 : 1{}; // 0x7 (0x8)
        uint8 padding_18 : 1{}; // 0x7 (0x10)
        uint8 padding_19 : 1{}; // 0x7 (0x20)
        uint8 padding_20 : 1{}; // 0x7 (0x40)
        uint8 padding_21 : 1{}; // 0x7 (0x80)
        bool bOverrideDestroyWhenCharred{}; // 0x8
        uint8 bDestroyWhenCharred : 1{}; // 0x9 (0x1)
        uint8 padding_22 : 1{}; // 0x9 (0x2)
        uint8 padding_23 : 1{}; // 0x9 (0x4)
        uint8 padding_24 : 1{}; // 0x9 (0x8)
        uint8 padding_25 : 1{}; // 0x9 (0x10)
        uint8 padding_26 : 1{}; // 0x9 (0x20)
        uint8 padding_27 : 1{}; // 0x9 (0x40)
        uint8 padding_28 : 1{}; // 0x9 (0x80)
        bool bOverrideFireDamagePerSecond{}; // 0xA
        uint8 padding_29[0x1]{}; // 0xB
        float FireDamagePerSecond{}; // 0xC
        bool bOverrideBurnRate{}; // 0x10
        uint8 padding_30[0x3]{}; // 0x11
        float BurnRate{}; // 0x14
        bool bOverrideCharacterDurationScale{}; // 0x18
        uint8 padding_31[0x3]{}; // 0x19
        float CharacterDurationScale{}; // 0x1C
        bool bOverrideBurnRingWidth{}; // 0x20
        uint8 padding_32[0x3]{}; // 0x21
        float BurnRingWidth{}; // 0x24
        bool bOverrideFireJumpDistance{}; // 0x28
        uint8 padding_33[0x3]{}; // 0x29
        float FireJumpDistance{}; // 0x2C
        bool bOverrideCharredPercent{}; // 0x30
        uint8 padding_34[0x3]{}; // 0x31
        float CharredPercent{}; // 0x34
        bool bOverridOverlayBurn{}; // 0x38
        uint8 bOverlayBurn : 1{}; // 0x39 (0x1)
        uint8 padding_35 : 1{}; // 0x39 (0x2)
        uint8 padding_36 : 1{}; // 0x39 (0x4)
        uint8 padding_37 : 1{}; // 0x39 (0x8)
        uint8 padding_38 : 1{}; // 0x39 (0x10)
        uint8 padding_39 : 1{}; // 0x39 (0x20)
        uint8 padding_40 : 1{}; // 0x39 (0x40)
        uint8 padding_41 : 1{}; // 0x39 (0x80)
        bool bOverrideBurnMaterial{}; // 0x3A
        uint8 padding_42[0x5]{}; // 0x3B
        UMaterialInterface* BurnMaterial{}; // 0x40
        bool bOverrideCharredMaterial{}; // 0x48
        uint8 padding_43[0x7]{}; // 0x49
        UMaterialInterface* CharredMaterial{}; // 0x50
        bool bOverrideCharredDamageMultiplier{}; // 0x58
        uint8 padding_44[0x3]{}; // 0x59
        float CharredDamageMultiplier{}; // 0x5C
        bool bOverrideFireParticleSpawnRateScale{}; // 0x60
        uint8 padding_45[0x3]{}; // 0x61
        float FireParticleSpawnRateScale{}; // 0x64
        bool bOverrideFireStartSfx{}; // 0x68
        uint8 padding_46[0x7]{}; // 0x69
        UAkAudioEvent* FireStartSfx{}; // 0x70
        bool bOverrideFireLoopSfx{}; // 0x78
        uint8 padding_47[0x7]{}; // 0x79
        UAkAudioEvent* FireLoopSfx{}; // 0x80
        bool bOverrideFireEndSfx{}; // 0x88
        uint8 padding_48[0x7]{}; // 0x89
        UAkAudioEvent* FireEndSfx{}; // 0x90
        bool bOverrideFreezable{}; // 0x98
        uint8 bFreezable : 1{}; // 0x99 (0x1)
        uint8 padding_49 : 1{}; // 0x99 (0x2)
        uint8 padding_50 : 1{}; // 0x99 (0x4)
        uint8 padding_51 : 1{}; // 0x99 (0x8)
        uint8 padding_52 : 1{}; // 0x99 (0x10)
        uint8 padding_53 : 1{}; // 0x99 (0x20)
        uint8 padding_54 : 1{}; // 0x99 (0x40)
        uint8 padding_55 : 1{}; // 0x99 (0x80)
        bool bOverrideDamagableWhenFrozen{}; // 0x9A
        uint8 bDamagableWhenFrozen : 1{}; // 0x9B (0x1)
        uint8 padding_56 : 1{}; // 0x9B (0x2)
        uint8 padding_57 : 1{}; // 0x9B (0x4)
        uint8 padding_58 : 1{}; // 0x9B (0x8)
        uint8 padding_59 : 1{}; // 0x9B (0x10)
        uint8 padding_60 : 1{}; // 0x9B (0x20)
        uint8 padding_61 : 1{}; // 0x9B (0x40)
        uint8 padding_62 : 1{}; // 0x9B (0x80)
        bool bOverrideIcePhysicalMaterial{}; // 0x9C
        uint8 padding_63[0x3]{}; // 0x9D
        UPhysicalMaterial* IcePhysicalMaterial{}; // 0xA0
        bool bOverrideFrozenDamageMultiplier{}; // 0xA8
        uint8 padding_64[0x3]{}; // 0xA9
        float FrozenDamageMultiplier{}; // 0xAC

        // Functions.
    };


}
