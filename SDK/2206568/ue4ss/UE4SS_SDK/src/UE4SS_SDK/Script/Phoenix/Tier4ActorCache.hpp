#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UTier4ActorCache;

    // Super Size: 0x28
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTier4ActorCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x1B8]{}; // 0x28

        // Functions.
        static void SetTempMaxAllowedT4(float InTempMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4ActorCache:SetTempMaxAllowedT4", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Tier4ActorCache")
            UE_COPY_PROPERTY_CUSTOM(InTempMax, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static UTier4ActorCache* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4ActorCache:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Tier4ActorCache")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTier4ActorCache*, 0x0)
        }
        static void ClearTempMaxAllowedT4()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tier4ActorCache:ClearTempMaxAllowedT4", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Tier4ActorCache")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
