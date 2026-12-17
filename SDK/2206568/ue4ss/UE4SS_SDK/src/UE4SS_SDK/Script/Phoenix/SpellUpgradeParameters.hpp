#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EObjectSizeClass.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSpellUpgradeParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FSpellUpgradeParameters& operator=(const FSpellUpgradeParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Range{}; // 0x0
        float CooldownTime{}; // 0x4
        float NonCombatCooldownMultiplier{}; // 0x8
        float DamageObject{}; // 0xC
        float DamageCharacter{}; // 0x10
        float PhysicsImpulseSuccess{}; // 0x14
        float PhysicsImpulseFailed{}; // 0x18
        float Duration{}; // 0x1C
        float DurationCharacter{}; // 0x20
        float DurationCreature{}; // 0x24
        float DurationPlayer{}; // 0x28
        float ChargeTime{}; // 0x2C
        float ChargedMaxTime{}; // 0x30
        float ChannelingMinTime{}; // 0x34
        EGameEvent_Intensity CastNoiseIntensity{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float CastNoiseRadius{}; // 0x3C
        EGameEvent_Intensity ImpactNoiseIntensity{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        float ImpactNoiseRadius{}; // 0x44
        float ProjectileSpeed{}; // 0x48
        float ProjectileGravity{}; // 0x4C
        int32 LimitedCountObject{}; // 0x50
        int32 LimitedCountCharacter{}; // 0x54
        EImpactTypes ImpactType{}; // 0x58
        EObjectSizeClass SizeLimit{}; // 0x59
        EEnemyShieldBreaker EnemyShieldBreaker{}; // 0x5A
        uint8 Affect{}; // 0x5B
        uint8 AllowNonObjectInfoActors : 1{}; // 0x5C (0x1)
        uint8 UpgradedMechanics : 1{}; // 0x5C (0x2)
        uint8 PlayObjectImpactEffects : 1{}; // 0x5C (0x4)
        uint8 PlayerShieldBreaker : 1{}; // 0x5C (0x8)
        uint8 BeastCapture : 1{}; // 0x5C (0x10)
        uint8 padding_3[0x3]{}; // 0x5D

        // Functions.
    };


}
