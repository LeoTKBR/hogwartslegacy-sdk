#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawmParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_JumpSplineData.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_JumpSplineSpawn : public WSDK::FEnemy_SpawmParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FEnemy_JumpSplineSpawn& operator=(const FEnemy_JumpSplineSpawn& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bFreezeUntilReleased{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FGameplayTagContainer FreezeAATagContainer{}; // 0x8
        float FreezeAnimOffset{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C
        FNPC_JumpSplineData JumpSplineParams{}; // 0x30
        FGameplayTagContainer JumpSplineAATagContainer{}; // 0x70

        // Functions.
    };


}
