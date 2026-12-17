#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SlateCore/EHorizontalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/EVerticalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/ContentWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class USlateBrushAsset;
    class UTexture2D;

    // Super Size: 0x120
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UBorder : public WSDK::UContentWidget
    {
    public:
        // Properties.
        TEnumAsByte<EHorizontalAlignment> HorizontalAlignment{}; // 0x120
        TEnumAsByte<EVerticalAlignment> VerticalAlignment{}; // 0x121
        uint8 bShowEffectWhenDisabled : 1{}; // 0x122 (0x1)
        uint8 padding_1 : 1{}; // 0x122 (0x2)
        uint8 padding_2 : 1{}; // 0x122 (0x4)
        uint8 padding_3 : 1{}; // 0x122 (0x8)
        uint8 padding_4 : 1{}; // 0x122 (0x10)
        uint8 padding_5 : 1{}; // 0x122 (0x20)
        uint8 padding_6 : 1{}; // 0x122 (0x40)
        uint8 padding_7 : 1{}; // 0x122 (0x80)
        uint8 padding_8[0x1]{}; // 0x123
        FLinearColor ContentColorAndOpacity{}; // 0x124
        FScriptDelegate ContentColorAndOpacityDelegate{}; // 0x134
        FMargin Padding{}; // 0x144
        uint8 padding_9[0x4]{}; // 0x154
        FSlateBrush Background{}; // 0x158
        FScriptDelegate BackgroundDelegate{}; // 0x1E0
        FLinearColor BrushColor{}; // 0x1F0
        FScriptDelegate BrushColorDelegate{}; // 0x200
        FVector2D DesiredSizeScale{}; // 0x210
        bool bFlipForRightToLeftFlowDirection{}; // 0x218
        uint8 padding_10[0x3]{}; // 0x219
        FScriptDelegate OnMouseButtonDownEvent{}; // 0x21C
        FScriptDelegate OnMouseButtonUpEvent{}; // 0x22C
        FScriptDelegate OnMouseMoveEvent{}; // 0x23C
        FScriptDelegate OnMouseDoubleClickEvent{}; // 0x24C
        uint8 padding_11[0x14]{}; // 0x25C

        // Functions.
        void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetVerticalAlignment", 1)
            UE_COPY_PROPERTY_CUSTOM(InVerticalAlignment, TEnumAsByte<EVerticalAlignment>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPadding(FMargin InPadding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetPadding", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Left, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Top, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Right, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Bottom, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetHorizontalAlignment", 1)
            UE_COPY_PROPERTY_CUSTOM(InHorizontalAlignment, TEnumAsByte<EHorizontalAlignment>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesiredSizeScale(FVector2D InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetDesiredSizeScale", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InScale.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InScale.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetContentColorAndOpacity(FLinearColor InContentColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetContentColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InContentColorAndOpacity.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InContentColorAndOpacity.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InContentColorAndOpacity.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InContentColorAndOpacity.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetBrushFromTexture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetBrushFromTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBrushFromMaterial(UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetBrushFromMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBrushFromAsset(USlateBrushAsset* Asset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetBrushFromAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(Asset, USlateBrushAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBrushColor(FLinearColor InBrushColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetBrushColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBrushColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBrushColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBrushColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBrushColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetBrush(FSlateBrush& InBrush)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:SetBrush", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBrush, FSlateBrush, 0x0)
        }
        UMaterialInstanceDynamic* GetDynamicMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Border:GetDynamicMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
    };


}
