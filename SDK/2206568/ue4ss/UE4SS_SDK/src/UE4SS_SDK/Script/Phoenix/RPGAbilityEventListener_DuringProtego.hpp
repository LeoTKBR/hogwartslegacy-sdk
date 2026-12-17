#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    class ASpellTool;
    class AWandTool;

    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_DuringProtego : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        AWandTool* Wand{}; // 0x98

        // Functions.
        void OnSpellStop(ASpellTool* SpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_DuringProtego:OnSpellStop", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpellCast(ASpellTool* SpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_DuringProtego:OnSpellCast", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
