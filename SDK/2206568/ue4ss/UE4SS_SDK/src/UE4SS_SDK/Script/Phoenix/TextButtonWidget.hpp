#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UButton;
    class UObject;
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x3E8 (unaligned: 0x3E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextButtonWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FText Key{}; // 0x328
        FString Namespace{}; // 0x340
        FLinearColor HoveredTextColor{}; // 0x350
        FLinearColor UnhoveredTextColor{}; // 0x360
        bool IsButtonPressed{}; // 0x370
        uint8 padding_1[0x7]{}; // 0x371
        UObject* UserData{}; // 0x378
        FSlateFontInfo TextFont{}; // 0x380
        UButton* TheButton{}; // 0x3D8
        UPhoenixTextBlock* TheText{}; // 0x3E0

        // Functions.
        void SetText(FText NewKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextButtonWidget:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(NewKey, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextButtonWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextButtonWidget:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void ChangeTextColorOnButtonUnHover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextButtonWidget:ChangeTextColorOnButtonUnHover", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeTextColorOnButtonHover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TextButtonWidget:ChangeTextColorOnButtonHover", 0)
            UE_CALL_FUNCTION()
        }
    };


}
