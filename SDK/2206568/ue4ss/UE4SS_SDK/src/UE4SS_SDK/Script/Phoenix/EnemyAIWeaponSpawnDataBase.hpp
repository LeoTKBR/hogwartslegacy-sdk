#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIWeaponSpawnDataBase : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSubclassOf<AEnemyAIWeapon> Weapon{}; // 0x28
        float Chance{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
