#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStepDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryDodgeStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryResponseType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryWindowType.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_ParryAdvanceTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EEnemy_ParryWindowType Type{}; // 0x70
        bool bKeepWindowOpen{}; // 0x71
        bool bTriggerFiredEvent{}; // 0x72
        EEnemy_ParryType FiredEventType{}; // 0x73
        bool bOverrideDBParryLeadIn{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float ParryLeadIn{}; // 0x78
        bool bOverrideDBParryToRelease{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        float ParryToRelease{}; // 0x80
        bool bOverrideDBCounterType{}; // 0x84
        EEnemy_ParryCounterType OverrideCounterType{}; // 0x85
        bool bOverrideDBResponseType{}; // 0x86
        EEnemy_ParryResponseType OverrideResponseType{}; // 0x87
        bool bOverrideDBCounterStepDirection{}; // 0x88
        EEnemy_ParryCounterStepDirection OverrideCounterStepDirection{}; // 0x89
        bool bOverrideDBCounterStyle{}; // 0x8A
        EEnemy_ParryCounterStyle OverrideCounterStyle{}; // 0x8B
        bool bOverrideDBDodgeStyle{}; // 0x8C
        EEnemy_ParryDodgeStyle OverrideDodgeStyle{}; // 0x8D
        uint8 padding_3[0x2]{}; // 0x8E

        // Functions.
    };


}
