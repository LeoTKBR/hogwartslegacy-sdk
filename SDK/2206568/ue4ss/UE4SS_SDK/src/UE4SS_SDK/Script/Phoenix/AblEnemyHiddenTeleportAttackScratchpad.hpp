#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    class UEnemyHiddenTeleportAttackComponent;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyHiddenTeleportAttackScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        UEnemyHiddenTeleportAttackComponent* EnemyHiddenTeleportAttackComp{}; // 0x28

        // Functions.
    };


}
