#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicsVolume.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AController;
    class UDamageType;

    // Super Size: 0x290
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API APainCausingVolume : public WSDK::APhysicsVolume
    {
    public:
        // Properties.
        uint8 bPainCausing : 1{}; // 0x290 (0x1)
        uint8 padding_1 : 1{}; // 0x290 (0x2)
        uint8 padding_2 : 1{}; // 0x290 (0x4)
        uint8 padding_3 : 1{}; // 0x290 (0x8)
        uint8 padding_4 : 1{}; // 0x290 (0x10)
        uint8 padding_5 : 1{}; // 0x290 (0x20)
        uint8 padding_6 : 1{}; // 0x290 (0x40)
        uint8 padding_7 : 1{}; // 0x290 (0x80)
        uint8 padding_8[0x3]{}; // 0x291
        float DamagePerSec{}; // 0x294
        TSubclassOf<UDamageType> DamageType{}; // 0x298
        float PainInterval{}; // 0x2A0
        uint8 bEntryPain : 1{}; // 0x2A4 (0x1)
        uint8 BACKUP_bPainCausing : 1{}; // 0x2A4 (0x2)
        uint8 padding_9 : 1{}; // 0x2A4 (0x4)
        uint8 padding_10 : 1{}; // 0x2A4 (0x8)
        uint8 padding_11 : 1{}; // 0x2A4 (0x10)
        uint8 padding_12 : 1{}; // 0x2A4 (0x20)
        uint8 padding_13 : 1{}; // 0x2A4 (0x40)
        uint8 padding_14 : 1{}; // 0x2A4 (0x80)
        uint8 padding_15[0x3]{}; // 0x2A5
        AController* DamageInstigator{}; // 0x2A8
        uint8 padding_16[0x8]{}; // 0x2B0

        // Functions.
    };


}
