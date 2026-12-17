#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/UMG/TextBlock.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class Ufont;

    // Super Size: 0x2A8
    // Size: 0x418 (unaligned: 0x418, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixTextBlock : public WSDK::UTextBlock
    {
    public:
        // Properties.
        FString LocalizationKey{}; // 0x2A8
        bool Translatable{}; // 0x2B8
        bool ScaleFontSize{}; // 0x2B9
        uint8 padding_1[0x6]{}; // 0x2BA
        FSlateBrush TextBackground{}; // 0x2C0
        FLinearColor BackgroundBrushColor{}; // 0x348
        uint8 padding_2[0x20]{}; // 0x358
        FScriptDelegate TextBackgroundDelegate{}; // 0x378
        FDataTableRowHandle ColorTag{}; // 0x388
        uint8 padding_3[0x8]{}; // 0x398
        FSoftObjectPath AsianFontPath{}; // 0x3A0
        uint8 padding_4[0x60]{}; // 0x3B8

        // Functions.
        void SetTextKey(FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:SetTextKey", 16)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorTag(FDataTableRowHandle NewColorTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:SetColorTag", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDataTable*, NewColorTag.DataTable, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewColorTag.RowName, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        bool PreValidateLocalizationKey(FString& RequestedKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:PreValidateLocalizationKey", 17)
            UE_COPY_PROPERTY_CUSTOM(RequestedKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FString GetPhoenixText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:GetPhoenixText", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FSlateFontInfo GetFontInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:GetFontInfo", 88)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSlateFontInfo, 0x0)
        }
        float GetCurrentFontScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:GetCurrentFontScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FDataTableRowHandle GetColorTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:GetColorTag", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDataTableRowHandle, 0x0)
        }
        void FontLoadCallback(Ufont* LoadedFont)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixTextBlock:FontLoadCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(LoadedFont, Ufont*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
