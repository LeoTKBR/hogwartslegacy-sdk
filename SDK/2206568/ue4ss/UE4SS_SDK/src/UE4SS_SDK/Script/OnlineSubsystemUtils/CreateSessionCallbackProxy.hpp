#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineBlueprintCallProxyBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class UCreateSessionCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreateSessionCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x48]{}; // 0x50

        // Functions.
        static UCreateSessionCallbackProxy* CreateSession(UObject* WorldContextObject, APlayerController* PlayerController, int32 PublicConnections, bool bUseLAN)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.CreateSessionCallbackProxy:CreateSession", 32)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__CreateSessionCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PublicConnections, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUseLAN, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreateSessionCallbackProxy*, 0x18)
        }
    };


}
