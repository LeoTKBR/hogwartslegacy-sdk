#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EScrollingWidgetMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/EScrollingWidgetTypes.hpp>
#include <UE4SS_SDK/Script/Slate/ETextTransformPolicy.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    class RC_UE4SS_SDK_API UScrollingTextWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        float ScrollSpeed{}; // 0x268
        bool ShouldShowEllipsis{}; // 0x26C
        EScrollingWidgetTypes ScrollType{}; // 0x26D
        bool ShouldLoop{}; // 0x26E
        bool TickerScroll{}; // 0x26F
        FString EllipsisText{}; // 0x270
        float TruncationPosition{}; // 0x280
        float DefaultScrollLimitPad{}; // 0x284
        float TickerWrapPosition{}; // 0x288
        EScrollingWidgetMode ScrollMode{}; // 0x28C
        uint8 padding_1[0x3]{}; // 0x28D
        UPhoenixTextBlock* TextBlock{}; // 0x290
        FDataTableRowHandle ColorTag{}; // 0x298
        FString LocalizationKey{}; // 0x2A8
        bool Translatable{}; // 0x2B8
        bool ScaleFontSize{}; // 0x2B9
        uint8 padding_2[0x6]{}; // 0x2BA
        FSlateFontInfo font{}; // 0x2C0
        FSlateBrush StrikeBrush{}; // 0x318
        FVector2D ShadowOffset{}; // 0x3A0
        FLinearColor ShadowColorAndOpacity{}; // 0x3A8
        float MinDesiredWidth{}; // 0x3B8
        bool bWrapWithInvalidationPanel{}; // 0x3BC
        ETextTransformPolicy TextTransformPolicy{}; // 0x3BD
        uint8 padding_3[0x2]{}; // 0x3BE
        UHorizontalBox* HorizontalBox{}; // 0x3C0
        bool ShouldScroll{}; // 0x3C8
        bool ScrollOnHover{}; // 0x3C9
        uint8 padding_4[0x2]{}; // 0x3CA
        float ScrollDirection{}; // 0x3CC
        FText OriginalText{}; // 0x3D0
        uint8 padding_5[0x18]{}; // 0x3E8

        // Functions.
        void SetTruncationPosition(float Position)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetTruncationPosition", 4)
            UE_COPY_PROPERTY_CUSTOM(Position, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextKey(FString& Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetTextKey", 16)
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShouldShowEllipsis(bool pShouldShowEllipsis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetShouldShowEllipsis", 1)
            UE_COPY_PROPERTY_CUSTOM(pShouldShowEllipsis, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScrollSpeed(float pScrollSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetScrollSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(pScrollSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixTextOpacity(float InOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetPhoenixTextOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(InOpacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixTextColorAndOpacity(FSlateColor InColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetPhoenixTextColorAndOpacity", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, InColorAndOpacity.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, InColorAndOpacity.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetHorizontalBoxSize(FMargin size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetHorizontalBoxSize", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Left, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Top, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Right, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Bottom, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetColorTag(FDataTableRowHandle NewColorTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:SetColorTag", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UDataTable*, NewColorTag.DataTable, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewColorTag.RowName, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnUnhovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:OnUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void OnHovered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:OnHovered", 0)
            UE_CALL_FUNCTION()
        }
        float GetTruncationPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:GetTruncationPosition", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetShouldShowEllipsis()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:GetShouldShowEllipsis", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetScrollSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:GetScrollSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FText GetPhoenixText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:GetPhoenixText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        FMargin GetHorizontalBoxSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:GetHorizontalBoxSize", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMargin, 0x0)
        }
        FDataTableRowHandle GetColorTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScrollingTextWidget:GetColorTag", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDataTableRowHandle, 0x0)
        }
    };


}
