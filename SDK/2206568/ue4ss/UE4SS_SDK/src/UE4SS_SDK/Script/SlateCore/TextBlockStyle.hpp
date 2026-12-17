#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTextBlockStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x270;
        }

        FTextBlockStyle& operator=(const FTextBlockStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateFontInfo font{}; // 0x8
        FSlateColor ColorAndOpacity{}; // 0x60
        FVector2D ShadowOffset{}; // 0x88
        FLinearColor ShadowColorAndOpacity{}; // 0x90
        FSlateColor SelectedBackgroundColor{}; // 0xA0
        FLinearColor HighlightColor{}; // 0xC8
        FSlateBrush HighlightShape{}; // 0xD8
        FSlateBrush StrikeBrush{}; // 0x160
        FSlateBrush UnderlineBrush{}; // 0x1E8

        // Functions.
    };


}
