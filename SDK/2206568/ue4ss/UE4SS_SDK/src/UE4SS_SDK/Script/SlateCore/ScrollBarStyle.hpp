#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScrollBarStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4D0;
        }

        FScrollBarStyle& operator=(const FScrollBarStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush HorizontalBackgroundImage{}; // 0x8
        FSlateBrush VerticalBackgroundImage{}; // 0x90
        FSlateBrush VerticalTopSlotImage{}; // 0x118
        FSlateBrush HorizontalTopSlotImage{}; // 0x1A0
        FSlateBrush VerticalBottomSlotImage{}; // 0x228
        FSlateBrush HorizontalBottomSlotImage{}; // 0x2B0
        FSlateBrush NormalThumbImage{}; // 0x338
        FSlateBrush HoveredThumbImage{}; // 0x3C0
        FSlateBrush DraggedThumbImage{}; // 0x448

        // Functions.
    };


}
