#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSliderStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x340;
        }

        FSliderStyle& operator=(const FSliderStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush NormalBarImage{}; // 0x8
        FSlateBrush HoveredBarImage{}; // 0x90
        FSlateBrush DisabledBarImage{}; // 0x118
        FSlateBrush NormalThumbImage{}; // 0x1A0
        FSlateBrush HoveredThumbImage{}; // 0x228
        FSlateBrush DisabledThumbImage{}; // 0x2B0
        float BarThickness{}; // 0x338
        uint8 padding_1[0x4]{}; // 0x33C

        // Functions.
    };


}
