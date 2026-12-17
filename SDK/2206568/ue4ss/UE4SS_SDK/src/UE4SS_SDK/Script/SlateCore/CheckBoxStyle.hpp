#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ESlateCheckBoxType.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateSound.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x580 (unaligned: 0x580, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCheckBoxStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x580;
        }

        FCheckBoxStyle& operator=(const FCheckBoxStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ESlateCheckBoxType::Type> CheckBoxType{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FSlateBrush UncheckedImage{}; // 0x10
        FSlateBrush UncheckedHoveredImage{}; // 0x98
        FSlateBrush UncheckedPressedImage{}; // 0x120
        FSlateBrush CheckedImage{}; // 0x1A8
        FSlateBrush CheckedHoveredImage{}; // 0x230
        FSlateBrush CheckedPressedImage{}; // 0x2B8
        FSlateBrush UndeterminedImage{}; // 0x340
        FSlateBrush UndeterminedHoveredImage{}; // 0x3C8
        FSlateBrush UndeterminedPressedImage{}; // 0x450
        FMargin Padding{}; // 0x4D8
        FSlateColor ForegroundColor{}; // 0x4E8
        FSlateColor BorderBackgroundColor{}; // 0x510
        FSlateSound CheckedSlateSound{}; // 0x538
        FSlateSound UncheckedSlateSound{}; // 0x550
        FSlateSound HoveredSlateSound{}; // 0x568

        // Functions.
    };


}
