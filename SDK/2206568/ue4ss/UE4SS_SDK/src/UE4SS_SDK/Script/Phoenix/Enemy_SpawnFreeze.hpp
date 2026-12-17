#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawmParams.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_SpawnFreeze : public WSDK::FEnemy_SpawmParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnemy_SpawnFreeze& operator=(const FEnemy_SpawnFreeze& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTagContainer AATagContainer{}; // 0x0
        float AnimOffset{}; // 0x20
        bool bBranchOnRelease{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
