#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_IdleData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FEnemy_IdleData& operator=(const FEnemy_IdleData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnable{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float AtLocationRadius{}; // 0x4
        float SuccessCooldown{}; // 0x8
        float SuccessCooldownDeviation{}; // 0xC
        float FailedCooldown{}; // 0x10
        float FailedCooldownDeviation{}; // 0x14
        float AbortMaxAngle{}; // 0x18
        float AbortMinDist{}; // 0x1C
        float AbortChanceIfTicketAvailable{}; // 0x20
        FGameplayTag Tag{}; // 0x24
        uint8 padding_2[0x4]{}; // 0x2C
        FGameplayTagContainer CombatTags{}; // 0x30
        FGameplayTag IATag{}; // 0x50
        UInteractionArchitectAsset* IAAsset{}; // 0x58

        // Functions.
    };


}
