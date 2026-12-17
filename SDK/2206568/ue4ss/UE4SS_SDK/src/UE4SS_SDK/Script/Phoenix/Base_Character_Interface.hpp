#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBase_Character_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnUnFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character_Interface:OnUnFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void OnResetFullRagdoll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character_Interface:OnResetFullRagdoll", 0)
            UE_CALL_FUNCTION()
        }
        void OnFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character_Interface:OnFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void OnEnableFullRagdoll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character_Interface:OnEnableFullRagdoll", 0)
            UE_CALL_FUNCTION()
        }
        void OnAboutToDie()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Base_Character_Interface:OnAboutToDie", 0)
            UE_CALL_FUNCTION()
        }
    };


}
