#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/ScrollBarStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateWidgetStyleAsset;

    // Super Size: 0x108
    // Size: 0x610 (unaligned: 0x610, alignment: 0x8)
    class RC_UE4SS_SDK_API UScrollBar : public WSDK::UWidget
    {
    public:
        // Properties.
        FScrollBarStyle WidgetStyle{}; // 0x108
        USlateWidgetStyleAsset* Style{}; // 0x5D8
        bool bAlwaysShowScrollbar{}; // 0x5E0
        bool bAlwaysShowScrollbarTrack{}; // 0x5E1
        TEnumAsByte<EOrientation> Orientation{}; // 0x5E2
        uint8 padding_1[0x1]{}; // 0x5E3
        FVector2D Thickness{}; // 0x5E4
        FMargin Padding{}; // 0x5EC
        uint8 padding_2[0x14]{}; // 0x5FC

        // Functions.
        void SetState(float InOffsetFraction, float InThumbSizeFraction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ScrollBar:SetState", 8)
            UE_COPY_PROPERTY_CUSTOM(InOffsetFraction, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InThumbSizeFraction, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
