#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/OnlineBlueprintCallProxyBase.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/BlueprintSessionResult.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class UJoinSessionCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UJoinSessionCallbackProxy : public WSDK::UOnlineBlueprintCallProxyBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x130]{}; // 0x50

        // Functions.
        static UJoinSessionCallbackProxy* JoinSession(UObject* WorldContextObject, APlayerController* PlayerController, FBlueprintSessionResult& SearchResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.JoinSessionCallbackProxy:JoinSession", 288)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__JoinSessionCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SearchResult, FBlueprintSessionResult, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UJoinSessionCallbackProxy*, 0x118)
        }
    };


}
