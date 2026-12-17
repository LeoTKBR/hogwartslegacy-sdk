#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_BroadcastAIEvent.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPG_TriggerEffect_OnCharacterDeath_BroadcastAIEvent : public WSDK::URPGTriggerEffect_BroadcastAIEvent
    {
    public:
        // Properties.
        float MaximumDistance{}; // 0xB8
        bool bNeedToBeDeathInstigator{}; // 0xBC
        uint8 padding_1[0xB]{}; // 0xBD

        // Functions.
    };


}
