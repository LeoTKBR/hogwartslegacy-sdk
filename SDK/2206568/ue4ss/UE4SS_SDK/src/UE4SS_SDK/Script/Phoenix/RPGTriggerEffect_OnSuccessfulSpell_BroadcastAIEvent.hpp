#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_BroadcastAIEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AWandTool;

    // Super Size: 0xB8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_OnSuccessfulSpell_BroadcastAIEvent : public WSDK::URPGTriggerEffect_BroadcastAIEvent
    {
    public:
        // Properties.
        AWandTool* WandTool{}; // 0xB8
        bool bCheckSpellGroup{}; // 0xC0
        TEnumAsByte<SocialSemanticIDs> RequiredSpellGroup{}; // 0xC1
        bool bRequiresCharacterTarget{}; // 0xC2
        uint8 padding_1[0xD]{}; // 0xC3

        // Functions.
    };


}
