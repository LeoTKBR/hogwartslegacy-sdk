#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AEnemyAIWeapon;

    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemyAIWeaponSocketData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemyAIWeaponSocketData& operator=(const FEnemyAIWeaponSocketData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<AEnemyAIWeapon> Weapon{}; // 0x8
        FName SocketName{}; // 0x10
        FVector Offset{}; // 0x18
        FRotator RotationOffset{}; // 0x24

        // Functions.
    };


}
