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

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_ParryLeadInLoopingTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bOverrideRunAtDataLeadInTime{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float ParryLeadIn{}; // 0x74
        bool bOverrideDBParryToRelease{}; // 0x78
        uint8 padding_2[0x3]{}; // 0x79
        float ParryToRelease{}; // 0x7C
        bool bOverrideDBCounterType{}; // 0x80
        EEnemy_ParryCounterType OverrideCounterType{}; // 0x81
        bool bOverrideDBResponseType{}; // 0x82
        EEnemy_ParryResponseType OverrideResponseType{}; // 0x83
        bool bOverrideDBCounterStepDirection{}; // 0x84
        EEnemy_ParryCounterStepDirection OverrideCounterStepDirection{}; // 0x85
        bool bOverrideDBCounterStyle{}; // 0x86
        EEnemy_ParryCounterStyle OverrideCounterStyle{}; // 0x87
        bool bOverrideDBDodgeStyle{}; // 0x88
        EEnemy_ParryDodgeStyle OverrideDodgeStyle{}; // 0x89
        bool bParryWindowPersistPastImpact{}; // 0x8A
        bool bParryWindowForceCloseOnTaskEnd{}; // 0x8B
        uint8 padding_3[0x4]{}; // 0x8C

        // Functions.
    };


}
