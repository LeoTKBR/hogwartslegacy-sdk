#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IPathSpecInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        FOdcPathSpec GetPathSpec()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.PathSpecInterface:GetPathSpec", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FOdcPathSpec, 0x0)
        }
        int32 GetLinkUsageFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.PathSpecInterface:GetLinkUsageFlags", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetBlockageFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OdysseyRuntime.PathSpecInterface:GetBlockageFlags", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
