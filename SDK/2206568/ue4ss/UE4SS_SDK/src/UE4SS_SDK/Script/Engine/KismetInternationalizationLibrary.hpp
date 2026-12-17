#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ELocalizedTextSourceCategory.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetInternationalizationLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SetCurrentLocale(FString& Culture, bool SaveToConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:SetCurrentLocale", 18)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Culture, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveToConfig, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool SetCurrentLanguageAndLocale(FString& Culture, bool SaveToConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:SetCurrentLanguageAndLocale", 18)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Culture, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveToConfig, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool SetCurrentLanguage(FString& Culture, bool SaveToConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:SetCurrentLanguage", 18)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Culture, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveToConfig, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool SetCurrentCulture(FString& Culture, bool SaveToConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:SetCurrentCulture", 18)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Culture, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveToConfig, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool SetCurrentAssetGroupCulture(FName AssetGroup, FString& Culture, bool SaveToConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:SetCurrentAssetGroupCulture", 26)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Culture, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SaveToConfig, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        static FString GetSuitableCulture(TArray<FString>& AvailableCultures, FString& CultureToMatch, FString& FallbackCulture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetSuitableCulture", 64)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(CultureToMatch, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FallbackCulture, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableCultures, TArray<FString>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x30)
        }
        static FString GetNativeCulture(ELocalizedTextSourceCategory TextCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetNativeCulture", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(TextCategory, ELocalizedTextSourceCategory, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static TArray<FString> GetLocalizedCultures(bool IncludeGame, bool IncludeEngine, bool IncludeEditor, bool IncludeAdditional)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetLocalizedCultures", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(IncludeGame, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IncludeEngine, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(IncludeEditor, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(IncludeAdditional, bool, 0x3)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        static FString GetCurrentLocale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetCurrentLocale", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetCurrentLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetCurrentLanguage", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetCurrentCulture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetCurrentCulture", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetCurrentAssetGroupCulture(FName AssetGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetCurrentAssetGroupCulture", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetGroup, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static FString GetCultureDisplayName(FString& Culture, bool Localized)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:GetCultureDisplayName", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(Culture, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Localized, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static void ClearCurrentAssetGroupCulture(FName AssetGroup, bool SaveToConfig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetInternationalizationLibrary:ClearCurrentAssetGroupCulture", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetInternationalizationLibrary")
            UE_COPY_PROPERTY_CUSTOM(AssetGroup, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveToConfig, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
