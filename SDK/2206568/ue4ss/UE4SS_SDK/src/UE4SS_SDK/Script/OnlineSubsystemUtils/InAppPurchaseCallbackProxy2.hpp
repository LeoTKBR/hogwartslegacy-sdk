#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/InAppPurchaseProductRequest2.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class UInAppPurchaseCallbackProxy2;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInAppPurchaseCallbackProxy2 : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFailure{}; // 0x38
        uint8 padding_1[0x60]{}; // 0x48

        // Functions.
        static UInAppPurchaseCallbackProxy2* CreateProxyObjectForInAppPurchaseUnprocessedPurchases(APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.InAppPurchaseCallbackProxy2:CreateProxyObjectForInAppPurchaseUnprocessedPurchases", 16)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__InAppPurchaseCallbackProxy2")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInAppPurchaseCallbackProxy2*, 0x8)
        }
        static UInAppPurchaseCallbackProxy2* CreateProxyObjectForInAppPurchaseQueryOwned(APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.InAppPurchaseCallbackProxy2:CreateProxyObjectForInAppPurchaseQueryOwned", 16)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__InAppPurchaseCallbackProxy2")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInAppPurchaseCallbackProxy2*, 0x8)
        }
        static UInAppPurchaseCallbackProxy2* CreateProxyObjectForInAppPurchase(APlayerController* PlayerController, FInAppPurchaseProductRequest2& ProductRequest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.InAppPurchaseCallbackProxy2:CreateProxyObjectForInAppPurchase", 40)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__InAppPurchaseCallbackProxy2")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProductRequest, FInAppPurchaseProductRequest2, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UInAppPurchaseCallbackProxy2*, 0x20)
        }
    };


}
