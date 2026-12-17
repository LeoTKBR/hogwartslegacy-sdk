#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x1060 (unaligned: 0x1060, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWindowStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1060;
        }

        FWindowStyle& operator=(const FWindowStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FButtonStyle MinimizeButtonStyle{}; // 0x8
        FButtonStyle MaximizeButtonStyle{}; // 0x280
        FButtonStyle RestoreButtonStyle{}; // 0x4F8
        FButtonStyle CloseButtonStyle{}; // 0x770
        FTextBlockStyle TitleTextStyle{}; // 0x9E8
        FSlateBrush ActiveTitleBrush{}; // 0xC58
        FSlateBrush InactiveTitleBrush{}; // 0xCE0
        FSlateBrush FlashTitleBrush{}; // 0xD68
        FSlateColor BackgroundColor{}; // 0xDF0
        FSlateBrush OutlineBrush{}; // 0xE18
        FSlateColor OutlineColor{}; // 0xEA0
        FSlateBrush BorderBrush{}; // 0xEC8
        FSlateBrush BackgroundBrush{}; // 0xF50
        FSlateBrush ChildBackgroundBrush{}; // 0xFD8

        // Functions.
    };


}
