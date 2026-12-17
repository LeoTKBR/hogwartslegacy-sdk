#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActionSelectionScreenBase.hpp>

namespace WSDK
{
    // Super Size: 0x458
    // Size: 0x478 (unaligned: 0x478, alignment: 0x8)
    class RC_UE4SS_SDK_API UActionSelectionScreenBase_Controller : public WSDK::UActionSelectionScreenBase
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x458

        // Functions.
        void OnSpellModifierRelease()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase_Controller:OnSpellModifierRelease", 0)
            UE_CALL_FUNCTION()
        }
        void OnSpellModifierPress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionSelectionScreenBase_Controller:OnSpellModifierPress", 0)
            UE_CALL_FUNCTION()
        }
    };


}
