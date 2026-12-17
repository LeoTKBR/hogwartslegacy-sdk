#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class ULogoutCallbackProxy;
    class UObject;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API ULogoutCallbackProxy : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_1[0x18]{}; // 0x50

        // Functions.
        static ULogoutCallbackProxy* Logout(UObject* WorldContextObject, APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.LogoutCallbackProxy:Logout", 24)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__LogoutCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULogoutCallbackProxy*, 0x10)
        }
    };


}
