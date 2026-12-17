#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ASpellTool;
    class AWandTool;

    // Super Size: 0x98
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnSpellCast : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        bool bCheckSpellGroup{}; // 0x98
        TEnumAsByte<SocialSemanticIDs> SpellGroup{}; // 0x99
        uint8 padding_1[0x2]{}; // 0x9A
        FName SpellName{}; // 0x9C
        bool bListenToPlayer{}; // 0xA4
        uint8 padding_2[0x3]{}; // 0xA5
        AWandTool* Wand{}; // 0xA8

        // Functions.
        void OnSpellCast(ASpellTool* SpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_OnSpellCast:OnSpellCast", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
