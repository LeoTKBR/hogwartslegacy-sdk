#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICurseInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnUncursed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseInterface:OnUncursed", 0)
            UE_CALL_FUNCTION()
        }
        void OnInteractWithCurse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseInterface:OnInteractWithCurse", 0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToUncurse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CurseInterface:OnFailedToUncurse", 0)
            UE_CALL_FUNCTION()
        }
    };


}
