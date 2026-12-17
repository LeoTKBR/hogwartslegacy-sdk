#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UP4Support : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static FString GetCurrentPerforceChangelist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.P4Support:GetCurrentPerforceChangelist", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__P4Support")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
