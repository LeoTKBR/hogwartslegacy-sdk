#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComboButtonStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3B8;
        }

        FComboButtonStyle& operator=(const FComboButtonStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FButtonStyle ButtonStyle{}; // 0x8
        FSlateBrush DownArrowImage{}; // 0x280
        FVector2D ShadowOffset{}; // 0x308
        FLinearColor ShadowColorAndOpacity{}; // 0x310
        FSlateBrush MenuBorderBrush{}; // 0x320
        FMargin MenuBorderPadding{}; // 0x3A8

        // Functions.
    };


}
