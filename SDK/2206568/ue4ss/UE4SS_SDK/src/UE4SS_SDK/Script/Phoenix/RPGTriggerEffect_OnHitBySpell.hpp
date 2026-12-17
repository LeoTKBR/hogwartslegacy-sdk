#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_OnHitBySpell : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        bool bCheckSpellGroup{}; // 0x40
        TEnumAsByte<SocialSemanticIDs> SpellGroup{}; // 0x41
        bool bCheckSpellName{}; // 0x42
        TEnumAsByte<SocialActionTypes> SpellName{}; // 0x43
        uint8 padding_1[0x4]{}; // 0x44
        AActor* Owner{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x50

        // Functions.
    };


}
