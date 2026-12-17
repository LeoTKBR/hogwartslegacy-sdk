#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateWidgetStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x500 (unaligned: 0x500, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHyperlinkStyle : public WSDK::FSlateWidgetStyle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x500;
        }

        FHyperlinkStyle& operator=(const FHyperlinkStyle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FButtonStyle UnderlineStyle{}; // 0x8
        FTextBlockStyle TextStyle{}; // 0x280
        FMargin Padding{}; // 0x4F0

        // Functions.
    };


}
