#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETwitterRequestMethod.hpp>
#include <UE4SS_SDK/Script/Engine/PlatformInterfaceBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTwitterIntegrationBase : public WSDK::UPlatformInterfaceBase
    {
    public:
        // Properties.

        // Functions.
        bool TwitterRequest(FString& URL, TArray<FString>& ParamKeysAndValues, TEnumAsByte<ETwitterRequestMethod> RequestMethod, int32 AccountIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:TwitterRequest", 41)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RequestMethod, TEnumAsByte<ETwitterRequestMethod>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AccountIndex, int32, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParamKeysAndValues, TArray<FString>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool ShowTweetUI(FString& InitialMessage, FString& URL, FString& Picture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:ShowTweetUI", 49)
            UE_COPY_PROPERTY_CUSTOM(InitialMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Picture, FString, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        void Init()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:Init", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetNumAccounts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:GetNumAccounts", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FString GetAccountName(int32 AccountIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:GetAccountName", 24)
            UE_COPY_PROPERTY_CUSTOM(AccountIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        bool CanShowTweetUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:CanShowTweetUI", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AuthorizeAccounts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TwitterIntegrationBase:AuthorizeAccounts", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
