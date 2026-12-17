#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstanceSubsystem.hpp>
#include <UE4SS_SDK/Script/WBASDK/EWBASDKError.hpp>
#include <UE4SS_SDK/Script/WBASDK/EWBASDKInputIconType.hpp>
#include <UE4SS_SDK/Script/WBASDK/EWBASDKPromotionStatus.hpp>
#include <UE4SS_SDK/Script/WBASDK/EWBASDKTakeoverFlags.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2DDynamic;
    class UWBASDKVault;

    // Super Size: 0x30
    // Size: 0x320 (unaligned: 0x320, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UWBASDK : public WSDK::UGameInstanceSubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x158]{}; // 0x30
        FMulticastScriptDelegate StartFullscreenTakeoverEventBP{}; // 0x188
        uint8 padding_2[0x18]{}; // 0x198
        FMulticastScriptDelegate StartFullscreenTakeoverFlagsEventBP{}; // 0x1B0
        uint8 padding_3[0x18]{}; // 0x1C0
        FMulticastScriptDelegate EndFullscreenTakeoverEventBP{}; // 0x1D8
        uint8 padding_4[0x18]{}; // 0x1E8
        FMulticastScriptDelegate StartPartialTakeoverEventBP{}; // 0x200
        uint8 padding_5[0x18]{}; // 0x210
        FMulticastScriptDelegate StartPartialTakeoverFlagsEventBP{}; // 0x228
        uint8 padding_6[0x18]{}; // 0x238
        FMulticastScriptDelegate EndPartialTakeoverEventBP{}; // 0x250
        uint8 padding_7[0x18]{}; // 0x260
        FMulticastScriptDelegate CreatePromotionTextureEventBP{}; // 0x278
        uint8 padding_8[0x18]{}; // 0x288
        FMulticastScriptDelegate DestroyPromotionTextureEventBP{}; // 0x2A0
        uint8 padding_9[0x18]{}; // 0x2B0
        FMulticastScriptDelegate ErrorEventBP{}; // 0x2C8
        uint8 padding_10[0x18]{}; // 0x2D8
        UWBASDKVault* Vault{}; // 0x2F0
        uint8 padding_11[0x28]{}; // 0x2F8

        // Functions.
        void StartPartialTakeoverFlagsBP__DelegateSignature(FString& Name, EWBASDKTakeoverFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:StartPartialTakeoverFlagsBP__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(flags, EWBASDKTakeoverFlags, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartPartialTakeoverBP__DelegateSignature(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:StartPartialTakeoverBP__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartFullscreenTakeoverFlagsBP__DelegateSignature(FString& Name, EWBASDKTakeoverFlags flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:StartFullscreenTakeoverFlagsBP__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(flags, EWBASDKTakeoverFlags, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartFullscreenTakeoverBP__DelegateSignature(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:StartFullscreenTakeoverBP__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        EWBASDKPromotionStatus GetPromotionStatus(FString& InPromotionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:GetPromotionStatus", 17)
            UE_COPY_PROPERTY_CUSTOM(InPromotionName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWBASDKPromotionStatus, 0x10)
        }
        EWBASDKInputIconType GetInputIconType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:GetInputIconType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWBASDKInputIconType, 0x0)
        }
        EWBASDKPromotionStatus GetBannerPromotionStatus(FString& InPromotionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:GetBannerPromotionStatus", 17)
            UE_COPY_PROPERTY_CUSTOM(InPromotionName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWBASDKPromotionStatus, 0x10)
        }
        void ForceInputIconType(EWBASDKInputIconType InIconType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:ForceInputIconType", 1)
            UE_COPY_PROPERTY_CUSTOM(InIconType, EWBASDKInputIconType, 0x0)
            UE_CALL_FUNCTION()
        }
        void ErrorBP__DelegateSignature(EWBASDKError Error, FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:ErrorBP__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Error, EWBASDKError, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void EndPartialTakeoverBP__DelegateSignature(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:EndPartialTakeoverBP__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFullscreenTakeoverBP__DelegateSignature(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:EndFullscreenTakeoverBP__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyPromotionTextureBP__DelegateSignature(FString& Name, UTexture2DDynamic* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:DestroyPromotionTextureBP__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x10)
            UE_CALL_FUNCTION()
        }
        void CreatePromotionTextureBP__DelegateSignature(FString& Name, UTexture2DDynamic* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WBASDK.WBASDK:CreatePromotionTextureBP__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2DDynamic*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
