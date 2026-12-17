#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>

namespace WSDK
{
    class AActor;
    class AEnemy_Character;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_MeleeAttackOverlapData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FEnemy_MeleeAttackOverlapData& operator=(const FEnemy_MeleeAttackOverlapData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Victim{}; // 0x0
        AEnemy_Character* Owner{}; // 0x8
        FHitResult HitResult{}; // 0x10
        FVector NormalImpulse{}; // 0x98
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
