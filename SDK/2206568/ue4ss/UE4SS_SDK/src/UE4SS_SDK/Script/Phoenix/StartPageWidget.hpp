#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixUserWidget;

    // Super Size: 0x370
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UStartPageWidget : public WSDK::UScreen
    {
    public:
        // Properties.
        bool CanProceed{}; // 0x370
        uint8 padding_1[0xF]{}; // 0x371

        // Functions.
        void ShowLoginButton(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:ShowLoginButton", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProfileString(FString& ProfileName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:SetProfileString", 16)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLoginButtonString(FString& LoginButtonString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:SetLoginButtonString", 16)
            UE_COPY_PROPERTY_CUSTOM(LoginButtonString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsLoggedIn(bool bIsLoggedIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:SetIsLoggedIn", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsLoggedIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHydraString(FString& ProfileName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:SetHydraString", 16)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUserProfileChange(UObject* i_caller, FString& username)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:OnUserProfileChange", 24)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(username, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStartPageOutroStarted(UPhoenixUserWidget* PhoenixWidget, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:OnStartPageOutroStarted", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStartPageOutroEnded(UPhoenixUserWidget* PhoenixWidget, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:OnStartPageOutroEnded", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnStartPageIntroStarted(UPhoenixUserWidget* PhoenixWidget, int32 IntroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StartPageWidget:OnStartPageIntroStarted", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
