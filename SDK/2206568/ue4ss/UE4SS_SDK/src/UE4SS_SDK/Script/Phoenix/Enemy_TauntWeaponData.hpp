#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_TauntWeaponData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEnemy_TauntWeaponData& operator=(const FEnemy_TauntWeaponData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSubclassOf<AEnemyAIWeapon>> RequiredWeaponList{}; // 0x0
        TArray<TSubclassOf<AEnemyAIWeapon>> RequiredShieldList{}; // 0x10

        // Functions.
    };


}
