#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/EHorizontalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/EVerticalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/UMG/ContentWidget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x120
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBackgroundBlur : public WSDK::UContentWidget
    {
    public:
        // Properties.
        FMargin Padding{}; // 0x120
        TEnumAsByte<EHorizontalAlignment> HorizontalAlignment{}; // 0x130
        TEnumAsByte<EVerticalAlignment> VerticalAlignment{}; // 0x131
        bool bApplyAlphaToBlur{}; // 0x132
        uint8 padding_1[0x1]{}; // 0x133
        float BlurStrength{}; // 0x134
        bool bOverrideAutoRadiusCalculation{}; // 0x138
        uint8 padding_2[0x3]{}; // 0x139
        int32 BlurRadius{}; // 0x13C
        FSlateBrush LowQualityFallbackBrush{}; // 0x140
        uint8 padding_3[0x10]{}; // 0x1C8

        // Functions.
        void SetVerticalAlignment(TEnumAsByte<EVerticalAlignment> InVerticalAlignment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetVerticalAlignment", 1)
            UE_COPY_PROPERTY_CUSTOM(InVerticalAlignment, TEnumAsByte<EVerticalAlignment>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPadding(FMargin InPadding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetPadding", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Left, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Top, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Right, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Bottom, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLowQualityFallbackBrush(FSlateBrush& InBrush)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetLowQualityFallbackBrush", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBrush, FSlateBrush, 0x0)
        }
        void SetHorizontalAlignment(TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetHorizontalAlignment", 1)
            UE_COPY_PROPERTY_CUSTOM(InHorizontalAlignment, TEnumAsByte<EHorizontalAlignment>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlurStrength(float InStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetBlurStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlurRadius(int32 InBlurRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetBlurRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InBlurRadius, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetApplyAlphaToBlur(bool bInApplyAlphaToBlur)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.BackgroundBlur:SetApplyAlphaToBlur", 1)
            UE_COPY_PROPERTY_CUSTOM(bInApplyAlphaToBlur, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
