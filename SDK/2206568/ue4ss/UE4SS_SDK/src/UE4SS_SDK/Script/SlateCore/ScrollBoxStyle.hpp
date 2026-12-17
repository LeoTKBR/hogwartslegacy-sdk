#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScrollBoxStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x228;
        }

        FScrollBoxStyle& operator=(const FScrollBoxStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSlateBrush TopShadowBrush{}; // 0x8
        FSlateBrush BottomShadowBrush{}; // 0x90
        FSlateBrush LeftShadowBrush{}; // 0x118
        FSlateBrush RightShadowBrush{}; // 0x1A0

        // Functions.
    };


}
