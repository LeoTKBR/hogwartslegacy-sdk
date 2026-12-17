#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/RichTextBlock.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;
    class Ufont;

    // Super Size: 0x678
    // Size: 0x7D8 (unaligned: 0x7D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixRichTextBlock : public WSDK::URichTextBlock
    {
    public:
        // Properties.
        FString LocalizationKey{}; // 0x678
        bool Translatable{}; // 0x688
        bool ScaleFontSize{}; // 0x689
        bool ForceDisplayGamepadGraphics{}; // 0x68A
        uint8 padding_1[0x5]{}; // 0x68B
        FSlateBrush TextBackground{}; // 0x690
        FLinearColor BackgroundBrushColor{}; // 0x718
        uint8 padding_2[0x20]{}; // 0x728
        FScriptDelegate TextBackgroundDelegate{}; // 0x748
        FDataTableRowHandle ColorTag{}; // 0x758
        uint8 padding_3[0x48]{}; // 0x768
        TArray<UTexture2D*> ReferencedTextures{}; // 0x7B0
        uint8 padding_4[0x18]{}; // 0x7C0

        // Functions.
        void SetTextKey(FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixRichTextBlock:SetTextKey", 16)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixText(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixRichTextBlock:SetPhoenixText", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FString ReplaceInputActions(FString& KeyText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixRichTextBlock:ReplaceInputActions", 32)
            UE_COPY_PROPERTY_CUSTOM(KeyText, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        bool PreValidateLocalizationKey(FString& RequestedKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixRichTextBlock:PreValidateLocalizationKey", 17)
            UE_COPY_PROPERTY_CUSTOM(RequestedKey, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void FontLoadCallback(Ufont* font)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixRichTextBlock:FontLoadCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(font, Ufont*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
