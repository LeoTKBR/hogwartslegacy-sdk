#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEditableTextStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x220;
        }

        FEditableTextStyle& operator=(const FEditableTextStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateFontInfo font{}; // 0x8
        FSlateColor ColorAndOpacity{}; // 0x60
        FSlateBrush BackgroundImageSelected{}; // 0x88
        FSlateBrush BackgroundImageComposing{}; // 0x110
        FSlateBrush CaretImage{}; // 0x198

        // Functions.
    };


}
