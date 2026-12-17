#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystem/InAppPurchaseProductRequest.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APlayerController;
    class UInAppPurchaseRestoreCallbackProxy;

    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UInAppPurchaseRestoreCallbackProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFailure{}; // 0x38
        uint8 padding_1[0x48]{}; // 0x48

        // Functions.
        static UInAppPurchaseRestoreCallbackProxy* CreateProxyObjectForInAppPurchaseRestore(TArray<FInAppPurchaseProductRequest>& ConsumableProductFlags, APlayerController* PlayerController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.InAppPurchaseRestoreCallbackProxy:CreateProxyObjectForInAppPurchaseRestore", 32)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__InAppPurchaseRestoreCallbackProxy")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConsumableProductFlags, TArray<FInAppPurchaseProductRequest>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UInAppPurchaseRestoreCallbackProxy*, 0x18)
        }
    };


}
