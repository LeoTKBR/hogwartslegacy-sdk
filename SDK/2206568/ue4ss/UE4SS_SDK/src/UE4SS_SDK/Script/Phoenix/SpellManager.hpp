#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x138]{}; // 0xA8

        // Functions.
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
    };


}
