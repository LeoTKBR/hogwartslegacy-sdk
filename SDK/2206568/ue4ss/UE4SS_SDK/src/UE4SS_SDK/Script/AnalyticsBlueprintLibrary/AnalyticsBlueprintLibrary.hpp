#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnalyticsBlueprintLibrary/AnalyticsEventAttr.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnalyticsBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool StartSessionWithAttributes(TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:StartSessionWithAttributes", 17)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool StartSession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:StartSession", 1)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void SetUserId(FString& UserId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:SetUserId", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(UserId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSessionId(FString& SessionId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:SetSessionId", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SessionId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLocation(FString& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:SetLocation", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Location, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGender(FString& Gender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:SetGender", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Gender, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBuildInfo(FString& BuildInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:SetBuildInfo", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BuildInfo, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAge(int32 Age)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:SetAge", 4)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Age, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordSimpleItemPurchaseWithAttributes(FString& ItemId, int32 ItemQuantity, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordSimpleItemPurchaseWithAttributes", 40)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemQuantity, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x18)
        }
        static void RecordSimpleItemPurchase(FString& ItemId, int32 ItemQuantity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordSimpleItemPurchase", 20)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemQuantity, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordSimpleCurrencyPurchaseWithAttributes(FString& GameCurrencyType, int32 GameCurrencyAmount, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordSimpleCurrencyPurchaseWithAttributes", 40)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyAmount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x18)
        }
        static void RecordSimpleCurrencyPurchase(FString& GameCurrencyType, int32 GameCurrencyAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordSimpleCurrencyPurchase", 20)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyAmount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordProgressWithFullHierarchyAndAttributes(FString& ProgressType, TArray<FString>& ProgressNames, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordProgressWithFullHierarchyAndAttributes", 48)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ProgressType, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProgressNames, TArray<FString>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x20)
        }
        static void RecordProgressWithAttributes(FString& ProgressType, FString& ProgressName, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordProgressWithAttributes", 48)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ProgressType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProgressName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x20)
        }
        static void RecordProgress(FString& ProgressType, FString& ProgressName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordProgress", 32)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ProgressType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProgressName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordItemPurchase(FString& ItemId, FString& Currency, int32 PerItemCost, int32 ItemQuantity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordItemPurchase", 40)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Currency, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PerItemCost, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ItemQuantity, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordEventWithAttributes(FString& EventName, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordEventWithAttributes", 32)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x10)
        }
        static void RecordEventWithAttribute(FString& EventName, FString& AttributeName, FString& AttributeValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordEventWithAttribute", 48)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AttributeValue, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordEvent(FString& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordEvent", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordErrorWithAttributes(FString& Error, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordErrorWithAttributes", 32)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Error, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x10)
        }
        static void RecordError(FString& Error)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordError", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Error, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordCurrencyPurchase(FString& GameCurrencyType, int32 GameCurrencyAmount, FString& RealCurrencyType, float RealMoneyCost, FString& PaymentProvider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordCurrencyPurchase", 64)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyAmount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RealCurrencyType, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(RealMoneyCost, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(PaymentProvider, FString, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RecordCurrencyGivenWithAttributes(FString& GameCurrencyType, int32 GameCurrencyAmount, TArray<FAnalyticsEventAttr>& Attributes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordCurrencyGivenWithAttributes", 40)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyAmount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attributes, TArray<FAnalyticsEventAttr>, 0x18)
        }
        static void RecordCurrencyGiven(FString& GameCurrencyType, int32 GameCurrencyAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:RecordCurrencyGiven", 20)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyType, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GameCurrencyAmount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static FAnalyticsEventAttr MakeEventAttribute(FString& AttributeName, FString& AttributeValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:MakeEventAttribute", 64)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(AttributeName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeValue, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAnalyticsEventAttr, 0x20)
        }
        static FString GetUserId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:GetUserId", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetSessionId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:GetSessionId", 16)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void FlushEvents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:FlushEvents", 0)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void EndSession()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnalyticsBlueprintLibrary.AnalyticsBlueprintLibrary:EndSession", 0)
            UE_SET_STATIC_SELF("/Script/AnalyticsBlueprintLibrary.Default__AnalyticsBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
