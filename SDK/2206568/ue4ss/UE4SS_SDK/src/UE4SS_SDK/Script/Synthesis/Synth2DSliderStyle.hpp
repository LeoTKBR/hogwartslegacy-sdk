#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSynth2DSliderStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2B8;
        }

        FSynth2DSliderStyle& operator=(const FSynth2DSliderStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush NormalThumbImage{}; // 0x8
        FSlateBrush DisabledThumbImage{}; // 0x90
        FSlateBrush NormalBarImage{}; // 0x118
        FSlateBrush DisabledBarImage{}; // 0x1A0
        FSlateBrush BackgroundImage{}; // 0x228
        float BarThickness{}; // 0x2B0
        uint8 padding_1[0x4]{}; // 0x2B4

        // Functions.
    };


}
