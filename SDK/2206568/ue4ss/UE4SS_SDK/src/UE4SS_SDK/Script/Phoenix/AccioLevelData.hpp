#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLevelData.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x1
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAccioLevelData : public WSDK::FSpellLevelData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAccioLevelData& operator=(const FAccioLevelData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x7]{}; // 0x1
        UCurveFloat* BasePhysicsImpulseCurve{}; // 0x8
        UCurveFloat* MassScaledPhysicsImpulseCurve{}; // 0x10
        float InitialBasePhysicsImpulse{}; // 0x18
        float InitialMassScaledBasePhysicsImpulse{}; // 0x1C
        float InitialImpulseDuration{}; // 0x20
        float CharacterBasePhysicsImpulse{}; // 0x24
        float CharacterMassScaledPhysicsImpulse{}; // 0x28
        float MaxVelocity{}; // 0x2C
        float AccioCharacterKnockbackAtDistance{}; // 0x30
        float AdditionalFailedRadius{}; // 0x34
        float NonMovableDamage{}; // 0x38
        float NonMovableAdditionalForce{}; // 0x3C

        // Functions.
    };


}
