#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyHoverTaskMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyHoverTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EEnemyHoverTaskMode> Mode{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float HoverTime{}; // 0x74
        UNiagaraSystem* AttackerLocationVFX{}; // 0x78
        UNiagaraSystem* TargetLocationVFX{}; // 0x80
        UNiagaraSystem* AttackLandVFX{}; // 0x88

        // Functions.
    };


}
