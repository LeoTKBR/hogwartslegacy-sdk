#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProvider_QueryParams.hpp>

namespace WSDK
{
    class UCreatureCombatAttackData;

    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIDataProvider_CreatureCombat_AttackCommitTime : public WSDK::UAIDataProvider_QueryParams
    {
    public:
        // Properties.
        UCreatureCombatAttackData* CombatData{}; // 0x40

        // Functions.
    };


}
