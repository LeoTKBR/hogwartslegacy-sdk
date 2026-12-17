#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AKWaapiJsonObject.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWaapiSubscriptionId.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWaapiUri.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkWaapiCalls : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FAKWaapiJsonObject Unsubscribe(FAkWaapiSubscriptionId& SubscriptionId, bool& UnsubscriptionDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:Unsubscribe", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SubscriptionId, FAkWaapiSubscriptionId, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(UnsubscriptionDone, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x10)
        }
        static FAKWaapiJsonObject SubscribeToWaapi(FAkWaapiUri& WaapiUri, FAKWaapiJsonObject& WaapiOptions, FScriptDelegate& Callback, FAkWaapiSubscriptionId& SubscriptionId, bool& SubscriptionDone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:SubscribeToWaapi", 80)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WaapiUri, FAkWaapiUri, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(WaapiOptions, FAKWaapiJsonObject, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubscriptionId, FAkWaapiSubscriptionId, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubscriptionDone, bool, 0x38)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x40)
        }
        static void SetSubscriptionID(FAkWaapiSubscriptionId& Subscription, int32 ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:SetSubscriptionID", 12)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Subscription, FAkWaapiSubscriptionId, 0x0)
        }
        static bool RegisterWaapiProjectLoadedCallback(FScriptDelegate& Callback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:RegisterWaapiProjectLoadedCallback", 17)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool RegisterWaapiConnectionLostCallback(FScriptDelegate& Callback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:RegisterWaapiConnectionLostCallback", 17)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Callback, FScriptDelegate, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static int32 GetSubscriptionID(FAkWaapiSubscriptionId& Subscription)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:GetSubscriptionID", 12)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Subscription, FAkWaapiSubscriptionId, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FText Conv_FAkWaapiSubscriptionIdToText(FAkWaapiSubscriptionId& INAkWaapiSubscriptionId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:Conv_FAkWaapiSubscriptionIdToText", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(INAkWaapiSubscriptionId, FAkWaapiSubscriptionId, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FString Conv_FAkWaapiSubscriptionIdToString(FAkWaapiSubscriptionId& INAkWaapiSubscriptionId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:Conv_FAkWaapiSubscriptionIdToString", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(INAkWaapiSubscriptionId, FAkWaapiSubscriptionId, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FAKWaapiJsonObject CallWaapi(FAkWaapiUri& WaapiUri, FAKWaapiJsonObject& WaapiArgs, FAKWaapiJsonObject& WaapiOptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkWaapiCalls:CallWaapi", 64)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkWaapiCalls")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WaapiUri, FAkWaapiUri, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(WaapiArgs, FAKWaapiJsonObject, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(WaapiOptions, FAKWaapiJsonObject, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(FAKWaapiJsonObject, 0x30)
        }
    };


}
