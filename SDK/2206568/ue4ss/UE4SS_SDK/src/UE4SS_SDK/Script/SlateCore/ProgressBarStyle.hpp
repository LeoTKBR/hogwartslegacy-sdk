#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FProgressBarStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1A0;
        }

        FProgressBarStyle& operator=(const FProgressBarStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush BackgroundImage{}; // 0x8
        FSlateBrush FillImage{}; // 0x90
        FSlateBrush MarqueeImage{}; // 0x118

        // Functions.
    };


}
