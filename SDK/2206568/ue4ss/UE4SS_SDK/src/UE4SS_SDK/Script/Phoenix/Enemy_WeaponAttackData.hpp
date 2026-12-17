#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_WeaponAttackData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemy_WeaponAttackData& operator=(const FEnemy_WeaponAttackData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TSubclassOf<AEnemyAIWeapon>> RequiredList{}; // 0x0
        TSubclassOf<AEnemyAIWeapon> TransientWeapon{}; // 0x10
        FName TransientWeaponSocket{}; // 0x18
        float EquipedSelectScale{}; // 0x20
        float StoredSelectScale{}; // 0x24
        float SeekSelectScale{}; // 0x28
        bool bDeferredEquip{}; // 0x2C
        bool bDoNotUseWeaponForAttack{}; // 0x2D
        bool bDestroyTransientWeaponOnDeactivate{}; // 0x2E
        uint8 padding_1[0x1]{}; // 0x2F

        // Functions.
    };


}
