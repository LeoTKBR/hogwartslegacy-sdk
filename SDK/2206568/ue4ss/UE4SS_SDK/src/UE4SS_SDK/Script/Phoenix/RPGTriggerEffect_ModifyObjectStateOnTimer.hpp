#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ModifyObjectStateOnTimer : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x40
        float TickRate{}; // 0x50
        float FirstTickDelay{}; // 0x54
        bool bLoop{}; // 0x58
        bool bModifyHealthByValue{}; // 0x59
        uint8 padding_2[0x2]{}; // 0x5A
        float HealthModificationAmount{}; // 0x5C
        bool bModifyHealthByPercentage{}; // 0x60
        uint8 padding_3[0x3]{}; // 0x61
        float HealthModificationPercentage{}; // 0x64

        // Functions.
        void OnTimerTick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGTriggerEffect_ModifyObjectStateOnTimer:OnTimerTick", 0)
            UE_CALL_FUNCTION()
        }
    };


}
