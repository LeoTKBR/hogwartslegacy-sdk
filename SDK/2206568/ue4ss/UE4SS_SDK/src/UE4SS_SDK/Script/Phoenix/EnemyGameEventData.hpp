#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TurnAssistState.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;
    class UInteractionArchitectAsset;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemyGameEventData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FEnemyGameEventData& operator=(const FEnemyGameEventData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGameplayTag GameEventTag{}; // 0x0
        TSubclassOf<UAblAbility> TargetAbilityPtr{}; // 0x8
        ENPC_TurnAssistState TargetTurnState{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        UInteractionArchitectAsset* TargetIAAssetPtr{}; // 0x18
        TSubclassOf<UAblAbility> ObserverAbilityPtr{}; // 0x20
        ENPC_TurnAssistState ObserverTurnState{}; // 0x28
        uint8 padding_2[0x7]{}; // 0x29
        UInteractionArchitectAsset* ObserverIAAssetPtr{}; // 0x30

        // Functions.
    };


}
