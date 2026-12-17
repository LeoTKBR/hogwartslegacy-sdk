#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpinBoxStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2E8;
        }

        FSpinBoxStyle& operator=(const FSpinBoxStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush BackgroundBrush{}; // 0x8
        FSlateBrush HoveredBackgroundBrush{}; // 0x90
        FSlateBrush ActiveFillBrush{}; // 0x118
        FSlateBrush InactiveFillBrush{}; // 0x1A0
        FSlateBrush ArrowsImage{}; // 0x228
        FSlateColor ForegroundColor{}; // 0x2B0
        FMargin TextPadding{}; // 0x2D8

        // Functions.
    };


}
