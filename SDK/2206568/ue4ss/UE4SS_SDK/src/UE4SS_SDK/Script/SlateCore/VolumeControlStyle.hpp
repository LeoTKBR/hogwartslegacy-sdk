#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SliderStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumeControlStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5F0;
        }

        FVolumeControlStyle& operator=(const FVolumeControlStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSliderStyle SliderStyle{}; // 0x8
        FSlateBrush HighVolumeImage{}; // 0x348
        FSlateBrush MidVolumeImage{}; // 0x3D0
        FSlateBrush LowVolumeImage{}; // 0x458
        FSlateBrush NoVolumeImage{}; // 0x4E0
        FSlateBrush MutedImage{}; // 0x568

        // Functions.
    };


}
