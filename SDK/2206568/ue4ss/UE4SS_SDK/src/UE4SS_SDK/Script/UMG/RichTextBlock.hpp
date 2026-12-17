#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Slate/ETextTransformPolicy.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>
#include <UE4SS_SDK/Script/UMG/TextLayoutWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UDataTable;
    class URichTextBlockDecorator;

    // Super Size: 0x128
    // Size: 0x678 (unaligned: 0x678, alignment: 0x8)
    class RC_UE4SS_SDK_API URichTextBlock : public WSDK::UTextLayoutWidget
    {
    public:
        // Properties.
        FText Text{}; // 0x128
        UDataTable* TextStyleSet{}; // 0x140
        TArray<TSubclassOf<URichTextBlockDecorator>> DecoratorClasses{}; // 0x148
        bool bOverrideDefaultStyle{}; // 0x158
        uint8 padding_1[0x7]{}; // 0x159
        FTextBlockStyle DefaultTextStyleOverride{}; // 0x160
        float MinDesiredWidth{}; // 0x3D0
        ETextTransformPolicy TextTransformPolicy{}; // 0x3D4
        uint8 padding_2[0x3]{}; // 0x3D5
        FTextBlockStyle DefaultTextStyle{}; // 0x3D8
        TArray<URichTextBlockDecorator*> InstanceDecorators{}; // 0x648
        uint8 padding_3[0x20]{}; // 0x658

        // Functions.
        void SetTextTransformPolicy(ETextTransformPolicy InTransformPolicy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetTextTransformPolicy", 1)
            UE_COPY_PROPERTY_CUSTOM(InTransformPolicy, ETextTransformPolicy, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextStyleSet(UDataTable* NewTextStyleSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetTextStyleSet", 8)
            UE_COPY_PROPERTY_CUSTOM(NewTextStyleSet, UDataTable*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetText(FText& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetText", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
        }
        void SetMinDesiredWidth(float InMinDesiredWidth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetMinDesiredWidth", 4)
            UE_COPY_PROPERTY_CUSTOM(InMinDesiredWidth, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultTextStyle(FTextBlockStyle& InDefaultTextStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetDefaultTextStyle", 624)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDefaultTextStyle, FTextBlockStyle, 0x0)
        }
        void SetDefaultStrikeBrush(FSlateBrush& InStrikeBrush)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetDefaultStrikeBrush", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStrikeBrush, FSlateBrush, 0x0)
        }
        void SetDefaultShadowOffset(FVector2D InShadowOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetDefaultShadowOffset", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowOffset.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowOffset.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDefaultShadowColorAndOpacity(FLinearColor InShadowColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetDefaultShadowColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFont(FSlateFontInfo InFontInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetDefaultFont", 88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, InFontInfo.FontObject, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, InFontInfo.FontMaterial, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFontOutlineSettings, InFontInfo.OutlineSettings, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InFontInfo.TypefaceFontName, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFontInfo.size, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFontInfo.LetterSpacing, 0x0, 0x4C)
            UE_CALL_FUNCTION()
        }
        void SetDefaultColorAndOpacity(FSlateColor InColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetDefaultColorAndOpacity", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, InColorAndOpacity.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, InColorAndOpacity.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetAutoWrapText(bool InAutoTextWrap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:SetAutoWrapText", 1)
            UE_COPY_PROPERTY_CUSTOM(InAutoTextWrap, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        FSlateColor GetDefaultColorAndOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:GetDefaultColorAndOpacity", 40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSlateColor, 0x0)
        }
        URichTextBlockDecorator* GetDecoratorByClass(TSubclassOf<URichTextBlockDecorator> DecoratorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:GetDecoratorByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(DecoratorClass, TSubclassOf<URichTextBlockDecorator>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URichTextBlockDecorator*, 0x8)
        }
        void ClearAllDefaultStyleOverrides()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RichTextBlock:ClearAllDefaultStyleOverrides", 0)
            UE_CALL_FUNCTION()
        }
    };


}
