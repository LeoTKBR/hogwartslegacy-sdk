#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIDodgeState.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UInteractionArchitectAsset;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemyEvadeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemyEvadeData& operator=(const FEnemyEvadeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnemyAIDodgeState EvadeType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSubclassOf<UAblAbility> EvadeAbilityPtr{}; // 0x8
        UInteractionArchitectAsset* InteractionArchitectAssetPtr{}; // 0x10
        float EvadeChance{}; // 0x18
        float EvadeSuccessCooldown{}; // 0x1C
        float EvadeFailedCooldown{}; // 0x20
        uint8 padding_2[0xC]{}; // 0x24

        // Functions.
    };


}
