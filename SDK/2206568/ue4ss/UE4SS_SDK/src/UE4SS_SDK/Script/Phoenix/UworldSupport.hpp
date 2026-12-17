#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UUworldSupport;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UUworldSupport : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x28

        // Functions.
        static UUworldSupport* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UworldSupport:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UworldSupport")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUworldSupport*, 0x0)
        }
    };


}
