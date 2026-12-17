#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBranchTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>

namespace WSDK
{
    // Super Size: 0x118
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyDynamicBranchTask : public WSDK::UAblBranchTask
    {
    public:
        // Properties.
        EEnemy_Ability AbilityState{}; // 0x118
        uint8 padding_1[0x7]{}; // 0x119

        // Functions.
    };


}
