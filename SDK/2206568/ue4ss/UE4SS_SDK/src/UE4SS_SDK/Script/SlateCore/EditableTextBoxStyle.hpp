#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/ScrollBarStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x7F8 (unaligned: 0x7F8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEditableTextBoxStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x7F8;
        }

        FEditableTextBoxStyle& operator=(const FEditableTextBoxStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush BackgroundImageNormal{}; // 0x8
        FSlateBrush BackgroundImageHovered{}; // 0x90
        FSlateBrush BackgroundImageFocused{}; // 0x118
        FSlateBrush BackgroundImageReadOnly{}; // 0x1A0
        FMargin Padding{}; // 0x228
        FSlateFontInfo font{}; // 0x238
        FSlateColor ForegroundColor{}; // 0x290
        FSlateColor BackgroundColor{}; // 0x2B8
        FSlateColor ReadOnlyForegroundColor{}; // 0x2E0
        FMargin HScrollBarPadding{}; // 0x308
        FMargin VScrollBarPadding{}; // 0x318
        FScrollBarStyle ScrollBarStyle{}; // 0x328

        // Functions.
    };


}
