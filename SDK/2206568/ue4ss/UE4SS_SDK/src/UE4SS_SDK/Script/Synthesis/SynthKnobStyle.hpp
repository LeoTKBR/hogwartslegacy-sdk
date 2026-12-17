#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/Synthesis/ESynthKnobSize.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSynthKnobStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x238;
        }

        FSynthKnobStyle& operator=(const FSynthKnobStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush LargeKnob{}; // 0x8
        FSlateBrush LargeKnobOverlay{}; // 0x90
        FSlateBrush MediumKnob{}; // 0x118
        FSlateBrush MediumKnobOverlay{}; // 0x1A0
        float MinValueAngle{}; // 0x228
        float MaxValueAngle{}; // 0x22C
        ESynthKnobSize KnobSize{}; // 0x230
        uint8 padding_1[0x7]{}; // 0x231

        // Functions.
    };


}
