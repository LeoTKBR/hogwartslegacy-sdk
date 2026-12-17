#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDamageType : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bCausedByWorld : 1{}; // 0x28 (0x1)
        uint8 bScaleMomentumByMass : 1{}; // 0x28 (0x2)
        uint8 bRadialDamageVelChange : 1{}; // 0x28 (0x4)
        uint8 padding_1 : 1{}; // 0x28 (0x8)
        uint8 padding_2 : 1{}; // 0x28 (0x10)
        uint8 padding_3 : 1{}; // 0x28 (0x20)
        uint8 padding_4 : 1{}; // 0x28 (0x40)
        uint8 padding_5 : 1{}; // 0x28 (0x80)
        uint8 padding_6[0x3]{}; // 0x29
        float DamageImpulse{}; // 0x2C
        float DestructibleImpulse{}; // 0x30
        float DestructibleDamageSpreadScale{}; // 0x34
        float DamageFalloff{}; // 0x38
        uint8 padding_7[0x4]{}; // 0x3C

        // Functions.
    };


}
