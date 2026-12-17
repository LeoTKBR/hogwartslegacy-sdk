#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x98
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnPlayerCompanionProtection : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.

        // Functions.
        void OnCastCompanionProtego(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_OnPlayerCompanionProtection:OnCastCompanionProtego", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
