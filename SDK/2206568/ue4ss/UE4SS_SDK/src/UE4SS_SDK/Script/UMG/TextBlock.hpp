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
#include <UE4SS_SDK/Script/UMG/TextLayoutWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x128
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTextBlock : public WSDK::UTextLayoutWidget
    {
    public:
        // Properties.
        FText Text{}; // 0x128
        FScriptDelegate TextDelegate{}; // 0x140
        FSlateColor ColorAndOpacity{}; // 0x150
        FScriptDelegate ColorAndOpacityDelegate{}; // 0x178
        FSlateFontInfo font{}; // 0x188
        FSlateBrush StrikeBrush{}; // 0x1E0
        FVector2D ShadowOffset{}; // 0x268
        FLinearColor ShadowColorAndOpacity{}; // 0x270
        FScriptDelegate ShadowColorAndOpacityDelegate{}; // 0x280
        float MinDesiredWidth{}; // 0x290
        bool bWrapWithInvalidationPanel{}; // 0x294
        bool bAutoWrapText{}; // 0x295
        ETextTransformPolicy TextTransformPolicy{}; // 0x296
        bool bSimpleTextMode{}; // 0x297
        uint8 padding_1[0x10]{}; // 0x298

        // Functions.
        void SetTextTransformPolicy(ETextTransformPolicy InTransformPolicy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetTextTransformPolicy", 1)
            UE_COPY_PROPERTY_CUSTOM(InTransformPolicy, ETextTransformPolicy, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStrikeBrush(FSlateBrush InStrikeBrush)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetStrikeBrush", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector2D, InStrikeBrush.ImageSize, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FMargin, InStrikeBrush.Margin, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FSlateColor, InStrikeBrush.TintColor, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, InStrikeBrush.ResourceObject, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InStrikeBrush.ResourceName, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FBox2D, InStrikeBrush.UVRegion, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushDrawType::Type>, InStrikeBrush.DrawAs, 0x0, 0x6C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushTileType::Type>, InStrikeBrush.Tiling, 0x0, 0x6D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushMirrorType::Type>, InStrikeBrush.Mirroring, 0x0, 0x6E)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateBrushImageType::Type>, InStrikeBrush.ImageType, 0x0, 0x6F)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InStrikeBrush.bIsDynamicallyLoaded, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, InStrikeBrush.bHasUObject, 0x0, 0x80)
            UE_CALL_FUNCTION()
        }
        void SetShadowOffset(FVector2D InShadowOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetShadowOffset", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowOffset.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowOffset.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetShadowColorAndOpacity(FLinearColor InShadowColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetShadowColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InShadowColorAndOpacity.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetOpacity(float InOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(InOpacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinDesiredWidth(float InMinDesiredWidth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetMinDesiredWidth", 4)
            UE_COPY_PROPERTY_CUSTOM(InMinDesiredWidth, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFont(FSlateFontInfo InFontInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetFont", 88)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, InFontInfo.FontObject, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, InFontInfo.FontMaterial, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFontOutlineSettings, InFontInfo.OutlineSettings, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InFontInfo.TypefaceFontName, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFontInfo.size, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InFontInfo.LetterSpacing, 0x0, 0x4C)
            UE_CALL_FUNCTION()
        }
        void SetColorAndOpacity(FSlateColor InColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetColorAndOpacity", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, InColorAndOpacity.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, InColorAndOpacity.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetAutoWrapText(bool InAutoTextWrap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:SetAutoWrapText", 1)
            UE_COPY_PROPERTY_CUSTOM(InAutoTextWrap, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        UMaterialInstanceDynamic* GetDynamicOutlineMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:GetDynamicOutlineMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
        UMaterialInstanceDynamic* GetDynamicFontMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.TextBlock:GetDynamicFontMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
    };


}
