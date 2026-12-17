#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryType.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_ParryReleaseTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bOverrideDBParryToRelease{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float ParryToRelease{}; // 0x74
        bool bTriggerFiredEvent{}; // 0x78
        EEnemy_ParryType FiredEventType{}; // 0x79
        uint8 padding_2[0x6]{}; // 0x7A

        // Functions.
    };


}
