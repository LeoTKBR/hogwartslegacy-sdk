#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Slate/EProgressBarFillType.hpp>
#include <UE4SS_SDK/Script/SlateCore/ProgressBarStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateBrushAsset;
    class USlateWidgetStyleAsset;

    // Super Size: 0x108
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UProgressBar : public WSDK::UWidget
    {
    public:
        // Properties.
        FProgressBarStyle WidgetStyle{}; // 0x108
        USlateWidgetStyleAsset* Style{}; // 0x2A8
        USlateBrushAsset* BackgroundImage{}; // 0x2B0
        USlateBrushAsset* FillImage{}; // 0x2B8
        USlateBrushAsset* MarqueeImage{}; // 0x2C0
        float percent{}; // 0x2C8
        TEnumAsByte<EProgressBarFillType::Type> BarFillType{}; // 0x2CC
        bool bIsMarquee{}; // 0x2CD
        uint8 padding_1[0x2]{}; // 0x2CE
        FVector2D BorderPadding{}; // 0x2D0
        FScriptDelegate PercentDelegate{}; // 0x2D8
        FLinearColor FillColorAndOpacity{}; // 0x2E8
        FScriptDelegate FillColorAndOpacityDelegate{}; // 0x2F8
        uint8 padding_2[0x10]{}; // 0x308

        // Functions.
        void SetPercent(float InPercent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ProgressBar:SetPercent", 4)
            UE_COPY_PROPERTY_CUSTOM(InPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsMarquee(bool InbIsMarquee)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ProgressBar:SetIsMarquee", 1)
            UE_COPY_PROPERTY_CUSTOM(InbIsMarquee, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFillColorAndOpacity(FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ProgressBar:SetFillColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
