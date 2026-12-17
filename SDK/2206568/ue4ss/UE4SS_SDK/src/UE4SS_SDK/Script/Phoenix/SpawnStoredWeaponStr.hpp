#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnStoredWeaponStr
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSpawnStoredWeaponStr& operator=(const FSpawnStoredWeaponStr& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<AEnemyAIWeapon> weaponClassType{}; // 0x0
        bool bForceSpawn{}; // 0x8
        bool bSkipSpawnStored{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA

        // Functions.
    };


}
