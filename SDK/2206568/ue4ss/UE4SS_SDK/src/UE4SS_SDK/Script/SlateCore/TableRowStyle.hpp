#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x7C8 (unaligned: 0x7C8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTableRowStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x7C8;
        }

        FTableRowStyle& operator=(const FTableRowStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush SelectorFocusedBrush{}; // 0x8
        FSlateBrush ActiveHoveredBrush{}; // 0x90
        FSlateBrush ActiveBrush{}; // 0x118
        FSlateBrush InactiveHoveredBrush{}; // 0x1A0
        FSlateBrush InactiveBrush{}; // 0x228
        FSlateBrush EvenRowBackgroundHoveredBrush{}; // 0x2B0
        FSlateBrush EvenRowBackgroundBrush{}; // 0x338
        FSlateBrush OddRowBackgroundHoveredBrush{}; // 0x3C0
        FSlateBrush OddRowBackgroundBrush{}; // 0x448
        FSlateColor TextColor{}; // 0x4D0
        FSlateColor SelectedTextColor{}; // 0x4F8
        FSlateBrush DropIndicator_Above{}; // 0x520
        FSlateBrush DropIndicator_Onto{}; // 0x5A8
        FSlateBrush DropIndicator_Below{}; // 0x630
        FSlateBrush ActiveHighlightedBrush{}; // 0x6B8
        FSlateBrush InactiveHighlightedBrush{}; // 0x740

        // Functions.
    };


}
