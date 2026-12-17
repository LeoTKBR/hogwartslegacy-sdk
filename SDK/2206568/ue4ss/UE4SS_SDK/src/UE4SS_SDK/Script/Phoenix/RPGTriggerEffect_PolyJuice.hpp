#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;

    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_PolyJuice : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x40
        AActor* Owner{}; // 0x48

        // Functions.
        void OnSpellCast(ASpellTool* SpellTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGTriggerEffect_PolyJuice:OnSpellCast", 8)
            UE_COPY_PROPERTY_CUSTOM(SpellTool, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
