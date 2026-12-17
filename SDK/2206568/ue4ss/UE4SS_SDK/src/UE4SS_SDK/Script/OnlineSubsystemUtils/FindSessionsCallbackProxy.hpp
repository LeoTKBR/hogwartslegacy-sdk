#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineBlueprintCallProxyBase.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/BlueprintSessionResult.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APlayerController;
    class UFindSessionsCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UFindSessionsCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x40]{}; // 0x50

        // Functions.
        static FString GetServerName(FBlueprintSessionResult& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.FindSessionsCallbackProxy:GetServerName", 280)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__FindSessionsCallbackProxy")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FBlueprintSessionResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x108)
        }
        static int32 GetPingInMs(FBlueprintSessionResult& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.FindSessionsCallbackProxy:GetPingInMs", 268)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__FindSessionsCallbackProxy")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FBlueprintSessionResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x108)
        }
        static int32 GetMaxPlayers(FBlueprintSessionResult& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.FindSessionsCallbackProxy:GetMaxPlayers", 268)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__FindSessionsCallbackProxy")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FBlueprintSessionResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x108)
        }
        static int32 GetCurrentPlayers(FBlueprintSessionResult& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.FindSessionsCallbackProxy:GetCurrentPlayers", 268)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__FindSessionsCallbackProxy")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, FBlueprintSessionResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x108)
        }
        static UFindSessionsCallbackProxy* FindSessions(UObject* WorldContextObject, APlayerController* PlayerController, int32 MaxResults, bool bUseLAN)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.FindSessionsCallbackProxy:FindSessions", 32)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__FindSessionsCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxResults, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bUseLAN, bool, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFindSessionsCallbackProxy*, 0x18)
        }
    };


}
