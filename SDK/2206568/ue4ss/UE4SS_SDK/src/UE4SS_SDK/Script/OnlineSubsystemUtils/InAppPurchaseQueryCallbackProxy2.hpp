#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APlayerController;
    class UInAppPurchaseQueryCallbackProxy2;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UInAppPurchaseQueryCallbackProxy2 : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x28
        FMulticastScriptDelegate OnFailure{}; // 0x38
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
        static UInAppPurchaseQueryCallbackProxy2* CreateProxyObjectForInAppPurchaseQuery(APlayerController* PlayerController, TArray<FString>& ProductIdentifiers)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.InAppPurchaseQueryCallbackProxy2:CreateProxyObjectForInAppPurchaseQuery", 32)
            UE_SET_STATIC_SELF("/Script/OnlineSubsystemUtils.Default__InAppPurchaseQueryCallbackProxy2")
            UE_COPY_PROPERTY_CUSTOM(PlayerController, APlayerController*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProductIdentifiers, TArray<FString>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UInAppPurchaseQueryCallbackProxy2*, 0x18)
        }
    };


}
