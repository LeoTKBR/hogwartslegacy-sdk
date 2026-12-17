#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystem/InAppPurchaseProductRequest.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class UInAppPurchaseCallbackProxy;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UInAppPurchaseCallbackProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFailure{}; // 0x38
        uint8 padding_1[0x38]{}; // 0x48

        // Functions.
        static UInAppPurchaseCallbackProxy* CreateProxyObjectForInAppPurchase(APlayerController* PlayerController, FInAppPurchaseProductRequest& ProductRequest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.InAppPurchaseCallbackProxy:CreateProxyObjectForInAppPurchase", 40)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__InAppPurchaseCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProductRequest, FInAppPurchaseProductRequest, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UInAppPurchaseCallbackProxy*, 0x20)
        }
    };


}
