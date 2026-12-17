#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLevelData.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProtegoLevelData : public WSDK::FSpellLevelData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FProtegoLevelData& operator=(const FProtegoLevelData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1
        float PerfectTime{}; // 0x4
        float DisarmPercent{}; // 0x8
        float DisarmForce{}; // 0xC
        float PerfectAOERadius{}; // 0x10
        float PerfectCharacterBasePhysicsImpulse{}; // 0x14
        float PerfectCharacterMassScaledPhysicsImpulse{}; // 0x18
        float PerfectCharacterMaxVelocity{}; // 0x1C
        float NormalCharacterBasePhysicsImpulse{}; // 0x20
        float NormalCharacterMassScaledPhysicsImpulse{}; // 0x24
        float NormalCharacterMaxVelocity{}; // 0x28

        // Functions.
    };


}
