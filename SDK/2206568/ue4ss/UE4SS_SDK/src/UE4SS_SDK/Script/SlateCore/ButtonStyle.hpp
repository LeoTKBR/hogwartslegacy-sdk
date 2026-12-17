#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateSound.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    struct RC_UE4SS_SDK_API FButtonStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x278;
        }

        FButtonStyle& operator=(const FButtonStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush normal{}; // 0x8
        FSlateBrush Hovered{}; // 0x90
        FSlateBrush Pressed{}; // 0x118
        FSlateBrush Disabled{}; // 0x1A0
        FMargin NormalPadding{}; // 0x228
        FMargin PressedPadding{}; // 0x238
        FSlateSound PressedSlateSound{}; // 0x248
        FSlateSound HoveredSlateSound{}; // 0x260

        // Functions.
    };


}
