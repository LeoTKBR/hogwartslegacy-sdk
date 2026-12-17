#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ActorDamaged.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class URPGAbilityBase;
    class URPGTriggerEffect_Base;

    // Super Size: 0x58
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_RecoverFromDamage : public WSDK::URPGTriggerEffect_ActorDamaged
    {
    public:
        // Properties.
        bool RequiresCursed{}; // 0x58
        bool RequiresDeadlySpell{}; // 0x59
        bool RequiresAirborne{}; // 0x5A
        bool RequiresUnaware{}; // 0x5B
        bool RequiresNotInCombatMode{}; // 0x5C
        bool RequiresRadiantAura{}; // 0x5D
        bool PlayerInstigator{}; // 0x5E
        bool OnPlayer{}; // 0x5F
        bool OnTeammate{}; // 0x60
        bool OnNeutral{}; // 0x61
        uint8 padding_1[0x2]{}; // 0x62
        FName DamageFromSpellGroup{}; // 0x64
        FName DamageFromSpellName{}; // 0x6C
        bool DamageFromFinisher{}; // 0x74
        bool AdjustmentPerPointOfDamage{}; // 0x75
        uint8 padding_2[0x2]{}; // 0x76
        float CooldownSecondsPerPointOfDamage{}; // 0x78
        FName RecoverCooldownSpellGroup{}; // 0x7C
        FName RecoverCooldownSpellName{}; // 0x84
        float FocusAmount{}; // 0x8C
        float HealthAmount{}; // 0x90
        float HealthPercentage{}; // 0x94
        bool UseHealthRecoveryEffects{}; // 0x98
        uint8 padding_3[0x7]{}; // 0x99
        URPGAbilityBase* Ability{}; // 0xA0
        float AbilityDuration{}; // 0xA8
        bool AbilityOnPlayer{}; // 0xAC
        bool AbilityOnInstigator{}; // 0xAD
        uint8 padding_4[0x2]{}; // 0xAE
        URPGTriggerEffect_Base* TriggerEffect{}; // 0xB0
        uint8 padding_5[0x10]{}; // 0xB8

        // Functions.
    };


}
